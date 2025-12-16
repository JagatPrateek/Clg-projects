//Includes the Arduino Stepper Library
#include <Stepper.h>
#include <SoftwareSerial.h>
#include <Servo.h>
//initialises the pins for the bluetooth module
SoftwareSerial bt(0,1);
char data;
// Defines the number of steps per rotation
const int stepsPerRevolution = 2048;

// Creates an instance of stepper class
// Pins entered in sequence IN1-IN3-IN2-IN4 for proper step sequence
Stepper s2 = Stepper(stepsPerRevolution, 8, 10, 9, 11);


void setup() {
  // Nothing to do (Stepper Library sets pins as outputs)
  bt.begin(9600);
  Serial.begin(9600);
  s1.attach(9);
  pinMode(LED_BUILTIN,OUTPUT);
  s1.write(0);
}

void loop() {
  // Rotate CW slowly at 5 RPM
  
  
  if(bt.available()){
    data = Serial.read();
    Serial.println(data);
    if(data == 'A'){
      digitalWrite(LED_BUILTIN,HIGH);
      s2.setSpeed(10);
      s2.step(2048);
    }
    else if(data == 'B'){
      digitalWrite(LED_BUILTIN,LOW);
      s2.setSpeed(10);
      s2.step(-2048);
    }
    else if(data == 'C'){
      s1.write(90);
    }
  }
      
    
    
  }
  
