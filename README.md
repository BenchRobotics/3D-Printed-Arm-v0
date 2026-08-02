# DIY 6-DOF 3D Printed Robotic Arm 🤖

![Robot Arm](https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/robotarm.png)

Welcome to the GitHub repository for our 6-Axis DIY Robotic Arm! This project is inspired by the fantastic open-source design from *How To Mechatronics* and optimized for accessible 3D printing and easy assembly.

This guide will walk you through the entire process: mechanical assembly, wiring, uploading the code, and controlling your new robot using a smartphone app.

## 📹 Click Here For Assembly Video

[![Click here to watch the assembly video](https://img.youtube.com/vi/_B3gWd3A_SI/0.jpg)](https://www.youtube.com/watch?v=_B3gWd3A_SI)

---

## ⚠️ CRITICAL PRE-ASSEMBLY STEP: Centering Your Servos
**DO NOT skip this step!** If you assemble the arm without centering the servos, the arm will try to move past its physical limits when turned on, which will strip the plastic gears or break your 3D printed parts.

1. Connect your Arduino to your computer.
2. Wire one servo at a time to the Arduino (5V, GND, and Signal to Pin 9).
3. Open the Arduino IDE, go to **File > Examples > Servo > Sweep**.
4. Modify the code slightly to just write `90` degrees to the servo instead of sweeping. 
5. Upload the code. The servo will snap to its exact middle point (90 degrees). 
6. Do this for **all 6 servos** before attaching any plastic horns or gears to them!

---
### 🔩 Hardware Guide: Screws & Fasteners

Before you begin assembling the 3D printed parts, it is crucial to understand which screws go where. Using the wrong screw can crack the plastic or result in a loose joint.

* **M3 Screws (For Large MG996R Servos):**
    * **Purpose:** These are used to secure the main bodies of the three large MG996R servos (Waist, Shoulder, and Elbow) to the 3D printed structural parts.
    * **Usage:** Pass these screws through the mounting tabs on the sides of the heavy servos and drive them directly into the corresponding holes on the 3D printed brackets.

* **M2 Screws (For Small SG90 Servos & Servo Horns):**
    * **Purpose:** You will use the small M2 screws that **come included in the baggie with your motors** for two things: mounting the bodies of the small SG90 micro servos (Wrist and Gripper), and attaching all the plastic servo horns to the 3D printed parts.

* **⚠️ IMPORTANT: No Pre-Tapped Threads!**
    * You will notice that the holes in the 3D printed parts do not have metal threads inside them. This is intentional! 
    * The holes are specifically sized so that when you drive the metal screw in, it will **automatically cut its own threads** into the plastic. This "self-tapping" action creates a perfectly sized, highly secure fit that naturally locks the screw in place so it won't vibrate loose during operation.

> **Pro-Tip for 3D Printed Parts:** *Never overtighten your screws!* Drive the screw in carefully while it cuts the plastic. Stop turning as soon as the screw head sits flush and feels snug. If you keep twisting forcefully past this point, you will strip out the brand-new threads you just created, and the screw will become permanently loose.

## Section 1: Mechanical Assembly Instructions

Take your time with assembly. Do not overtighten screws, as you risk cracking the 3D-printed plastic. 

### Step 1: The Base (Waist)
![Base Motor](https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/basemotor.png)

1. Take the large cylindrical base part. 
2. Insert one of the large **MG996R servos** into the designated rectangular slot. Secure it with four M3 screws.
3. Attach the circular rotating platform to the servo shaft using the plastic servo horn included with your servo. Secure it with the small center screw.

### Step 2: The Shoulder
<p align="center">
  <img src="https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/waistihorn.png" alt="Waist Horn" width="300"/>
  <img src="https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/waist%20motor.png" alt="Waist Motor" width="300"/>
</p>

1. Place the lower shoulder bracket onto the rotating base. Secure it with screws.
2. Insert the second **MG996R servo** into the shoulder bracket. 
3. Attach the main lower arm link to this servo. This joint lifts the entire arm, so ensure the screw securing the arm link to the servo horn is tight.

### Step 3: The Elbow
<p align="center">
  <img src="https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/ELBOW.png" alt="Elbow" width="300"/>
  <img src="https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/ELBOW-2.png" alt="Elbow 2" width="300"/>
</p>

1. At the top of the lower arm link, insert the third **MG996R servo**.
2. Attach the upper arm link. Make sure the joints move smoothly without grinding against the plastic. Use sandpaper if any printed parts fit too tightly.

### Step 4: The Wrist (Pitch and Roll)
![Waist](https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/WAIST.png)

1. We are now switching to the smaller **SG90 Micro Servos**.
2. Insert an SG90 servo into the end of the upper arm link. This is the **Wrist Pitch** (up and down movement).
3. Attach the wrist bracket to this servo.
4. Inside the wrist bracket, mount another SG90 servo facing forward. This is the **Wrist Roll** (twisting movement).

### Step 5: The Gripper

![3D Printed Gripper](https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/3d-printed-gripper.png)

<p align="center">
  <img src="https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/3D-PRINTED-GRIPPER-1.png" alt="3D Printed Gripper 1" width="300"/>
  <img src="https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/3D-PRINTED-GRIPPER-2.png" alt="3D Printed Gripper 2" width="300"/>
</p>

The gripper uses a dual-gear linkage system. Because this mechanism relies on multiple pivot points, we will use **M3 machine screws and M3 nyloc (nylon-insert lock) nuts** for all the moving joints. 

> **⚠️ CRITICAL PIVOT RULE:** Whenever you use a nyloc nut on a moving joint, **do not tighten it all the way down!** Tighten the nut just enough to hold the pieces securely together, but leave a tiny gap so the plastic links can rotate freely. The nylon ring inside the nut will prevent it from vibrating loose, even if it is not fully tightened.

**1. Mount the Servo to the Base**
* Take the main gripper base plate. 
* Insert your final centered **SG90 micro servo** into the rectangular cutout. 
* Secure the servo body to the base plate using the small M2 screws provided with the motor.

**2. Attach the Active Gear Link**
* Locate the **Active Gear Link** (this is the gear with an arm extending from it).
* Attach a plastic servo horn to the back of this gear (using the M2 self-tapping screws), and then press the horn onto the SG90 servo shaft. 
* Secure it with the tiny center screw. 

**3. Attach the Passive Gear Link**
* Locate the **Passive Gear Link** (the matching gear with an arm).
* Place it onto the pivot hole on the base plate next to the active gear. 
* **Alignment Check:** Because your servo is centered at 90 degrees, physically align the passive gear so that its extending arm mirrors the active gear perfectly (they should look symmetrical). The teeth of the two gears must mesh together.
* Secure the passive gear to the base plate using an **M3 screw and a nyloc nut**. Ensure it can spin freely.

**4. Attach the Gripper Claws (Outer Pivot)**
* Take the two large, curved **Gripper Claws**.
* Attach the outer mounting hole of each claw to the ends of the left and right gear link arms. 
* Secure both pivot points using **M3 screws and nyloc nuts**. 

**5. Attach the Inner Linkages**
* Locate the two small, straight **Inner Linkage Arms**.
* Connect one end of each inner linkage to the inner mounting holes on the Gripper Claws using **M3 screws and nyloc nuts**.
* Connect the opposite ends of both inner linkages to the two central pivot holes located at the bottom center of the main base plate. Secure these final two joints with **M3 screws and nyloc nuts**.

**6. Final Movement Check**
* With the power entirely off, very gently try to open and close the claws with your fingers. 
* The gears should turn smoothly together, and the linkages should pull the claws open and shut without binding. If you feel severe resistance, slightly loosen the nyloc nuts on the joints that are binding.

**7. Attach to Wrist**
* Finally, attach the fully assembled gripper base plate to the Wrist Roll servo on the main arm.

 ![3D Printed Gripper 3](https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/3D-PRINTED-GRIPPER-3.png)


---

## Section 2: Wiring Instructions

![Robot Arm Circuit Diagram](https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/robot_arm_circuit_diagram.png)


**IMPORTANT WARNING:** Do NOT power the 6 servos directly from the Arduino's 5V pin. The Arduino cannot provide enough current. You **must** use an external 5V power supply (minimum 3 Amps). 

### Power Wiring
1. Connect the **Positive (+)** wire of your external 5V power supply to the positive rail of a breadboard.
2. Connect the **Negative (-/GND)** wire of your external power supply to the ground rail of the breadboard.
3. **CRITICAL:** Connect a jumper wire from the ground rail of the breadboard to the **GND pin on the Arduino**. If the grounds are not shared, the robotic arm will jitter uncontrollably.

# Universal Arduino 6-DOF Robot Arm with Bluetooth App Control

> **A Bench Robotics Project** by Shubham Bhatt

This repository contains the Arduino C++ code to control a 6-Degree of Freedom (6-DOF) robotic arm using an HC-05 Bluetooth module and a custom Android app (built via MIT App Inventor). 

The code features a non-blocking smooth movement engine, adjustable speed control, and a waypoint memory system that allows you to save, pause, and replay up to 50 robotic movements. 

It is designed with **cross-compatibility** in mind, defaulting to the **Arduino Uno**, but automatically optimizing itself if compiled for an **Arduino Mega**.

---

## ⚡ Wiring & Power Management

Proper wiring—especially regarding power—is critical. Heavy-duty servos like the MG996R can draw up to 2.5 Amps each under load. **Do not power the servos directly from the Arduino's 5V pin**, or you will cause the Arduino to brown out and continuously reset.

### 1. Power Supply Routing
* **Servo Power (External):** Use a dedicated high-current 5V external power supply (e.g., a 5V 10A step-down buck converter or a dedicated bench supply) and wire it directly to the VCC (Red) and GND (Brown/Black) wires of all 6 servos.
* **Arduino Power:** Power the Arduino separately via USB or its barrel jack (7-9V). 
* **The Golden Rule:** You **must** connect the ground (GND) of your external power supply to any GND pin on the Arduino. If they do not share a common ground, the control signals will not work.

### 2. Servo Pin Mapping
Wire the signal (Yellow/Orange) wires of your servos to the following PWM-capable Arduino pins:
* **Pin 5:** Waist 
* **Pin 6:** Shoulder 
* **Pin 7:** Elbow 
* **Pin 8:** Wrist Roll 
* **Pin 9:** Wrist Pitch 
* **Pin 10:** Gripper 

### 3. HC-05 Bluetooth Module Wiring
The HC-05 outputs 3.3V logic, but the Arduino outputs 5V. To protect the Bluetooth module, you must use a voltage divider (a 1K resistor and a 2K resistor) on the RX line.

**By Default (Arduino Uno):**
To keep Pins 0 and 1 free for the PC Serial Monitor and code uploads, this code defaults to `SoftwareSerial` on the Uno.
* **HC-05 TXD** -> Arduino Uno **Pin 2**
* **HC-05 RXD** -> Arduino Uno **Pin 3** *(Route this through the 1K/2K voltage divider!)*
* **HC-05 VCC** -> Arduino 5V
* **HC-05 GND** -> Arduino GND

**If using Arduino Mega:**
The code automatically detects the Mega and switches to its high-speed hardware serial ports.
* **HC-05 TXD** -> Arduino Mega **Pin 19 (RX1)**
* **HC-05 RXD** -> Arduino Mega **Pin 18 (TX1)** *(Route through the voltage divider)*
*(Note: You **must** unplug the TX and RX wires from Pin 0 and 1 while uploading the code from your computer, or the upload will fail. Plug them back in after the upload is complete).*

---

## Section 3: The Arduino Code

1. Download and install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Connect your Arduino Uno to your computer via USB.
3. Copy the code below and paste it into a new Arduino sketch.
4. Select "Arduino Uno" in the Boards menu and select your COM port.
5. **Unplug the Bluetooth module's RX/TX pins** and hit "Upload".

The code is broken down into a few major sub-systems to ensure the robot moves fluidly without dropping Bluetooth packets. Here is how the different parts work:

### 1. Board Auto-Detection
At the very top of the script, compiler macros (`#if defined(__AVR_ATmega2560__)`) check which board you selected in the Arduino IDE. 
* If a Mega is detected, it assigns `Serial1` to handle Bluetooth communication. 
* If a Uno is detected, it imports `<SoftwareSerial.h>` and creates a virtual serial port on pins 2 and 3. This ensures the code is strictly plug-and-play across different hardware.

### 2. Bluetooth String Parsing
MIT App Inventor sends commands in rapid succession (e.g., `s190.5` for Servo 1 to 90.5 degrees, or `ss50` for speed 50). The code reads the incoming serial data into a string and uses the `.indexOf()` function to search for specific markers:
* It looks for the button commands (`SAVE`, `RUN`, `PAUSE`, `RESET`).
* It searches for the speed marker (`ss`) and servo markers (`s1` through `s6`). 
* Because the app sends floating-point decimals, the parsing logic safely steps through the string, isolates the numbers, converts them to floats, and rounds them to valid integers (0-180) for the servos.

### 3. The Waypoint Memory Array
When the `SAVE` command is received, the code takes a "snapshot" of the `currentPos` array (where all 6 servos currently are) and copies it into a 2D array called `waypoints`. It can store up to 50 steps. When `RUN` is triggered, a playback integer advances through the array, feeding saved steps back to the servos sequentially.

### 4. Non-Blocking Smooth Movement Engine
The standard `servo.write(angle)` function causes a robotic arm to snap violently to its destination at maximum speed. 
To fix this, the code uses a non-blocking `millis()` timer instead of `delay()`. Every few milliseconds (dictated by the `stepDelay` variable from your app's speed slider), the code increments or decrements the position of each servo by exactly 1 degree until it matches the `targetPos`. This allows the Arduino to smoothly glide the motors while simultaneously listening for new Bluetooth commands or emergency pauses.

```cpp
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

```
## 📱 Section 4: Smartphone App Setup & Usage
![Robot Arm Circuit Diagram](https://github.com/BenchRobotics/3D-Printed-Arm-v0/blob/main/Arm_images/robot_arm_app.png)]

This robotic arm is controlled wirelessly using a custom Android application built with MIT App Inventor. 

*(Note: Currently, this specific app is only compatible with Android devices).*

### Step 1: Download and Install the App
Since this app is not on the Google Play Store, you will need to "sideload" the `.apk` file.

1. **Download the APK:** Download the official `RobotArm_Control.apk` file from this repository (or from the original How To Mechatronics page).
2. **Transfer to Phone:** If you downloaded it on your computer, transfer the file to your Android phone via USB, Google Drive, or email.
3. **Enable Unknown Sources:** Before installing, you must allow your phone to install apps from outside the Play Store. 
   * Go to your phone's **Settings** > **Security** (or **Apps** > **Special App Access** depending on your Android version).
   * Find "Install Unknown Apps" and grant permission to your file manager or web browser.
4. **Install:** Tap on the downloaded `.apk` file to install it. 

### Step 2: Pair the HC-05 Bluetooth Module
Before the app can talk to the robot, your phone's operating system needs to pair with the Bluetooth module.

1. **Power On:** Turn on the external 5V power supply to your robot. 
2. **Check the LED:** Look at your HC-05 module. It should have a red LED **blinking rapidly** (several times a second). This means it is in "Pairing Mode" and looking for a device.
3. **Pair via Phone Settings:** * Open your Android phone's **Settings** > **Bluetooth**.
   * Tap "Pair new device" or "Scan".
   * Look for a device named **HC-05** (or sometimes a string of MAC address numbers) and tap it.
4. **Enter the PIN:** It will ask for a pairing PIN. Enter **1234** or **0000** (these are the universal factory defaults for HC-05 modules).
5. The device will now show up in your list of "Paired Devices". *(Note: The red LED on the module will STILL be blinking rapidly at this stage. That is normal).*

### Step 3: Connect the App to the Robot
1. Open the **Robot Arm Control** app on your phone.
2. Tap the **Bluetooth Icon** at the top of the screen.
3. A list of your paired Bluetooth devices will appear. Tap on **HC-05**.
4. **Connection Success:** Look at the HC-05 module on your robot again. The red LED should now be giving a **short double-blink every few seconds**. This confirms the app is actively connected to the Arduino!

### Step 4: Operating the Robot Arm
* **Manual Control (Sliders):** The app features 6 sliders, each corresponding to one of the 6 servos. Gently move a slider left or right. Move them slowly at first to ensure the 3D-printed parts don't accidentally collide with each other!
* **Speed Control:** Use the bottom-most slider to adjust the movement speed. Sliding it increases the delay between servo micro-steps, making the arm move slower and smoother.
* **Recording Macros (Automated Sequences):**
  1. Use the sliders to move the arm into your starting position. Tap the **SAVE** button.
  2. Move the arm to the next position. Tap **SAVE**.
  3. Repeat this process to record up to 50 sequential movements.
  4. Tap **RUN** to execute the sequence. The Arduino will automatically loop through your saved positions indefinitely.
  5. Tap **RESET** to wipe the Arduino's temporary memory so you can record a completely new sequence.

---

### 🛠️ Quick Troubleshooting
* **The app connects, but the arm doesn't move:** Check your Arduino wiring. Make sure the RX pin on the Bluetooth module goes to the TX pin on the Arduino, and vice versa. Also, ensure the breadboard ground is shared with the Arduino ground.
* **The arm jitters wildly when I move a slider:** Your power supply is too weak. The servos are pulling too much current, causing the Arduino to "brown out" and reset rapidly. Upgrade to a true 5V 3A (or higher) external power supply.
* **Code won't upload to Arduino:** Unplug the RX and TX wires from Arduino pins 0 and 1 while uploading via USB. Plug them back in after the IDE says "Done Uploading."
