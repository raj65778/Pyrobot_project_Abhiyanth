#include <SoftwareSerial.h>
#include <Servo.h>

Servo servo1; // Create a servo object for the first servo
Servo servo2; // Create a servo object for the second servo
//Servo servo3; // Create a servo object for the second servo

SoftwareSerial BTSerial(4, 5); // RX, TX (Connect HC-05 TX to pin 4, RX to pin 5)

// Function Prototypes
void pick();
void drop();
void up();
void down();
//void right();
//void left();


void setup() {
  Serial.begin(9600);      // Start Serial Monitor
  BTSerial.begin(9600);    // Start HC-05 Bluetooth module
  Serial.println("HC-05 Bluetooth Module Ready!");
  servo1.attach(2); // Attach the first servo to pin 2
  servo2.attach(3); // Attach the second servo to pin 3
 // servo3.attach(6); // Attach the second servo to pin 3
}

void loop() {
  if (BTSerial.available()) {        // Check if data is received from HC-05
    char data = BTSerial.read();     // Read one character
    Serial.print("Received: "); 
    Serial.println(data);            // Print received data
    
    // Call functions based on received number
    if (data == '1') {
      pick();
    } 
    else if (data == '2') {
      drop();
    } 
    else if (data == '3') {
      up();
    } 
    else if (data == '4') {
      down();
    }
    //  else if (data == '5') {
    //   right();
    // }
    // else if (data == '6') {
    //   left();
    // }

  }
}

// Function Definitions
void pick() {
  for (int pos = 130; pos >= 50; pos -= 1) {
    servo1.write(pos);
    delay(15); // Wait 15ms for the servo to reach the position
  }
}

void drop() {
   for (int pos = 50; pos <= 130; pos += 1) {
    servo1.write(pos);
    delay(15); // Wait 15ms for the servo to reach the position
  }
}

void up() {
  for (int pos = 90; pos <= 150; pos += 1) {
    servo2.write(pos);
    delay(20); // Wait 15ms for the servo to reach the position
  }
}

void down() {
  for (int pos = 150; pos >= 90; pos -= 1) {
    servo2.write(pos);
    delay(20); // Wait 15ms for the servo to reach the position
  }

// void right() {
//   for (int pos = 150; pos >= 90; pos -= 1) {
//     servo2.write(pos);
//     delay(20); // Wait 15ms for the servo to reach the position
//   }

// void left() {
//   for (int pos = 150; pos >= 90; pos -= 1) {
//     servo2.write(pos);
//     delay(20); // Wait 15ms for the servo to reach the position
//   }
}
