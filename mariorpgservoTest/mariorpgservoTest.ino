#include <Servo.h>
#define gLED 13


Servo Servo1;
int servo1Pin = 9;

void setup() {
  Servo1.attach(servo1Pin);

  
  pinMode(gLED, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
 
  push1();

  push2();

  infPush();
  

   



}

void push1(){ //selects the super jump move

  Servo1.write(0);
  delay(300);
  Servo1.write(30);
  delay(500);


}

void push2(){ // selects the enemy to use super jump on

  Servo1.write(0);
  delay(300);
  Servo1.write(30);
  delay(500);

}

void infPush(){ // presses a for 100 super jumps
 
  delay(700);


  for(int i = 0; i<=101; i++){
    Servo1.write(0);
    delay(250);
    Servo1.write(15);

  
  delay(810);
  

    
  }
}
