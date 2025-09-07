#include <Arduino.h>
#include <Servo.h>
#include <teensythreads.h>

Servo myServo;

int unity_servo;

int pwm51_max = 163;
int pwm51_min = 45;

int limit_pin = 14;

//-135~135までの範囲で値を変化（1Sごと）
void changeServoPosition() {
  // for (int pos = -135; pos <= 135; pos++) {
  //   unity_servo = pos;
  //   Serial.println(unity_servo);

  //   threads.delay(10);
  // }
  while(1){
    unity_servo = -135;
    threads.delay(2000);
    unity_servo = 0;
    threads.delay(2000);
    unity_servo = 135;
    threads.delay(2000);
  }
}

void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  delay(100);
  myServo.attach(5,500,2400);
  myServo.write(pwm51_min);
  delay(2000);
  //threads.addThread(changeServoPosition);

  pinMode(limit_pin, INPUT);
}

void loop() {
  // myServo.write(pwm51_min);
  // delay(2000);
  // myServo.write(pwm51_max);
  // delay(2000);

  if(digitalRead(limit_pin) == HIGH){
    Serial.println("limit switch ON");
  }else{
    Serial.println("limit switch OFF");
  }

}

