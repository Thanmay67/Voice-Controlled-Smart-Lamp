#include <Arduino.h>
#include <SPI.h>       // Handles the Serial Peripheral Interface communication lines
#include <PN5180.h>    // Tells the Arduino how to interpret data from your specific RFID reader#define RED_LED 2
#define GREEN_LED 3
#define BLUE_LED 4
#define WHITE_LED 5
#define SOUND_SENSOR 7

void setup() {
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BLUE_LED, OUTPUT);
  pinMode(WHITE_LED, OUTPUT);
  
  // Stabilization for the sensor pin
  pinMode(SOUND_SENSOR, INPUT_PULLUP); 

  allLightsOff(); 
  Serial.begin(9600); // Set baud rate to 9600
}

void allLightsOff() {
  digitalWrite(RED_LED, LOW);
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(BLUE_LED, LOW);
  digitalWrite(WHITE_LED, LOW);
}

void allLightsOn() {
  digitalWrite(RED_LED, HIGH);
  digitalWrite(GREEN_LED, HIGH);
  digitalWrite(BLUE_LED, HIGH);
  digitalWrite(WHITE_LED, HIGH);
}

void loop() {
  // --- PART 1: VOICE CONTROL ---
  if (Serial.available() > 0) {
    char command = Serial.read();
    
    if (command == 'R') { 
      allLightsOff(); 
      digitalWrite(RED_LED, HIGH); 
    }
    else if (command == 'G') { 
      allLightsOff(); 
      digitalWrite(GREEN_LED, HIGH); 
    }
    else if (command == 'B') { 
      allLightsOff(); 
      digitalWrite(BLUE_LED, HIGH); 
    }
    else if (command == 'W') { 
      allLightsOff(); 
      digitalWrite(WHITE_LED, HIGH); 
    }
    else if (command == 'X') { 
      allLightsOff(); 
      }
    else if (command == 'P') {
      for (int i = 0; i < 10; i++) {
        allLightsOn(); 
        delay(100); 
        allLightsOff(); 
        delay(100);
      }
    }
  }

  // --- PART 2: CLAP CONTROL ---
  // Triggers only when a sound is detected
  if (digitalRead(SOUND_SENSOR) == LOW) { 
    allLightsOn();
    delay(1000); 
    allLightsOff(); 
  }
}