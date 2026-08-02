//Arduino UNO/Mega Bluetooth controlled Robot Arm. Bench Robotics
#include <Servo.h>

// ---------------------------------------------------------
// BOARD AUTO-DETECTION & BLUETOOTH SETUP
// ---------------------------------------------------------
#if defined(__AVR_ATmega2560__)
  // --- ARDUINO MEGA CONFIGURATION ---
  // Uses built-in hardware Serial1 (Pins 18 TX1, 19 RX1)
  #define BLUETOOTH_SERIAL Serial1 

#else
  // --- ARDUINO UNO CONFIGURATION (DEFAULT) ---
  // Uno must use SoftwareSerial to keep Pins 0 & 1 free for the PC Serial Monitor
  #include <SoftwareSerial.h>
  
  // Wire your HC-05 TX to Uno Pin 2
  // Wire your HC-05 RX to Uno Pin 3 (through the voltage divider)
  SoftwareSerial unoBluetooth(2, 3); 
  #define BLUETOOTH_SERIAL unoBluetooth
#endif

// ---------------------------------------------------------
// SERVO CONFIGURATION
// ---------------------------------------------------------
Servo servos[6];
// 5(Waist), 6(Shoulder), 7(Elbow), 8(Roll), 9(Pitch), 10(Gripper)
const int servoPins[6] = {5, 6, 7, 8, 9, 10}; 

// Arrays to track current and target angles for smooth movement
int currentPos[6] = {90, 90, 90, 90, 90, 90};
int targetPos[6] = {90, 90, 90, 90, 90, 90};

// Waypoint Memory (Stores up to 50 saved positions)
const int MAX_STEPS = 50;
int waypoints[MAX_STEPS][6];
int savedSteps = 0;
int playbackStep = 0;
bool isRunning = false;

// Speed Control Variables
int stepDelay = 20; // Default milliseconds between each 1-degree step
unsigned long lastMoveTime = 0;

void setup() {
  // Start PC Serial Monitor
  Serial.begin(9600);
  
  // Start Bluetooth Serial (Automatically uses Hardware or Software depending on board)
  BLUETOOTH_SERIAL.begin(9600);
  BLUETOOTH_SERIAL.setTimeout(20);

  // Attach servos and initialize them to 90 degrees
  for (int i = 0; i < 6; i++) {
    servos[i].attach(servoPins[i]);
    servos[i].write(currentPos[i]); 
  }

  Serial.println("--- Universal Arduino Robot Arm Ready ---");
  #if defined(__AVR_ATmega2560__)
    Serial.println("Board Detected: Arduino MEGA (Using Serial1)");
  #else
    Serial.println("Board Detected: Arduino UNO (Using SoftwareSerial on Pins 2 & 3)");
  #endif
  
  Serial.println("Pin mapping updated: Waist(5) to Gripper(10)");
}

void loop() {
  // ---------------------------------------------------------
  // 1. READ INCOMING BLUETOOTH DATA
  // ---------------------------------------------------------
  if (BLUETOOTH_SERIAL.available() > 0) {
    String dataIn = BLUETOOTH_SERIAL.readString(); 
    dataIn.trim();

    if (dataIn.length() > 0) {
      Serial.print("Raw App Data: ");
      Serial.println(dataIn);

      // ---------------------------------------------------------
      // 2. PARSE BUTTON COMMANDS
      // ---------------------------------------------------------
      if (dataIn.indexOf("SAVE") != -1) {
        if (savedSteps < MAX_STEPS) {
          for (int i = 0; i < 6; i++) {
            waypoints[savedSteps][i] = currentPos[i];
          }
          savedSteps++;
          Serial.print("Status: Waypoint SAVED. Total steps: ");
          Serial.println(savedSteps);
        } else {
          Serial.println("Error: Waypoint memory full!");
        }
      }

      if (dataIn.indexOf("RUN") != -1) {
        if (savedSteps > 0) {
          isRunning = true;
          playbackStep = 0; 
          Serial.println("Status: Playback STARTED.");
        } else {
          Serial.println("Status: No waypoints saved yet.");
        }
      }

      if (dataIn.indexOf("PAUSE") != -1) {
        isRunning = false;
        Serial.println("Status: Playback PAUSED.");
      }

      if (dataIn.indexOf("RESET") != -1) {
        savedSteps = 0;
        playbackStep = 0;
        isRunning = false;
        Serial.println("Status: Waypoints RESET.");
      }

      // ---------------------------------------------------------
      // 3. PARSE SPEED COMMAND (e.g., ss50.5)
      // ---------------------------------------------------------
      int ssIndex = dataIn.indexOf("ss");
      if (ssIndex != -1) {
        int endIndex = ssIndex + 2;
        while (endIndex < dataIn.length() && (isDigit(dataIn.charAt(endIndex)) || dataIn.charAt(endIndex) == '.')) {
          endIndex++;
        }
        float speedVal = dataIn.substring(ssIndex + 2, endIndex).toFloat();

        // 100 on the slider = 0ms delay. 0 on slider = 50ms delay.
        stepDelay = map(round(speedVal), 0, 100, 50, 0);
        stepDelay = constrain(stepDelay, 0, 50);

        Serial.print("Speed Updated. Step Delay: ");
        Serial.print(stepDelay);
        Serial.println("ms");
      }

      // ---------------------------------------------------------
      // 4. PARSE SERVO TARGETS (e.g., s190.5)
      // ---------------------------------------------------------
      for (int i = 1; i <= 6; i++) {
        String searchStr = "s" + String(i);
        int sIdx = dataIn.indexOf(searchStr);

        if (sIdx != -1 && (sIdx == 0 || dataIn.charAt(sIdx - 1) != 's')) {
          
          int endIndex = sIdx + 2;
          while (endIndex < dataIn.length() && (isDigit(dataIn.charAt(endIndex)) || dataIn.charAt(endIndex) == '.')) {
            endIndex++;
          }
          
          float angleVal = dataIn.substring(sIdx + 2, endIndex).toFloat();
          targetPos[i - 1] = constrain(round(angleVal), 0, 180);
          
          if (isRunning) {
            isRunning = false;
            Serial.println("Status: Manual override. Playback paused.");
          }
        }
      }
    }
  }

  // ---------------------------------------------------------
  // 5. SMOOTH MOVEMENT ENGINE (Non-Blocking)
  // ---------------------------------------------------------
  if (millis() - lastMoveTime > stepDelay) {
    lastMoveTime = millis();
    bool allReached = true;

    for (int i = 0; i < 6; i++) {
      if (currentPos[i] < targetPos[i]) {
        currentPos[i]++;
        servos[i].write(currentPos[i]);
        allReached = false;
      } else if (currentPos[i] > targetPos[i]) {
        currentPos[i]--;
        servos[i].write(currentPos[i]);
        allReached = false;
      }
    }

    if (isRunning && allReached) {
      for (int i = 0; i < 6; i++) {
        targetPos[i] = waypoints[playbackStep][i];
      }
      
      playbackStep++;

      if (playbackStep >= savedSteps) {
        playbackStep = 0;
        Serial.println("Looping playback...");
      }
    }
  }
}
