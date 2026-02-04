#include <Servo.h>
#include <Arduino.h>
Servo myServo;

void setup() {
    Serial.begin(9600);
    myServo.attach(9);
    Serial.println("Servo initiate");
}

void loop() {
    for (int i=0;i<=180;i+=10)
    {
        myServo.write(i);
        delay(500);
    }
    for (int i=180;i>=0;i-=10)
        {
        myServo.write(i);
        delay(500);
    }

}