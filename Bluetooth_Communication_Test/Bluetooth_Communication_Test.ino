#include <SoftwareSerial.h>

// Arduino RX (Pin 2) connects to Bluetooth TX
// Arduino TX (Pin 3) connects to Bluetooth RX
SoftwareSerial Bluetooth(2, 3); 

void setup() {
  // Start the hardware serial port for the Serial Monitor on your PC
  Serial.begin(9600); 
  
  // Start the software serial port for Bluetooth communication
  // Using 9600 to match the baud rate from your original code
  Bluetooth.begin(9600); 
  Bluetooth.setTimeout(10); // Short timeout to make reading responsive
  
  Serial.println("--- Bluetooth Test Started ---");
  Serial.println("Waiting for incoming data...");
}

void loop() {
  // Check if data is coming in from the Bluetooth module
  if (Bluetooth.available() > 0) {
    // Read the incoming data as a string
    String dataIn = Bluetooth.readString(); 
    
    // Print the received data to the Serial Monitor
    Serial.print("Received from Bluetooth: ");
    Serial.println(dataIn);
  }
}
