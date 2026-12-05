#include <ESP32Servo.h>
#
Servo myRudder;
int Rudder;

Servo myElevator;
int Elevator;

Servo Rightwing;
int Rwing;

Servo Leftwing;
int Lwing;

int RudderPin = 3;

int ElevatorPin = 21;

int RwingPin = 6;

int LwingPin = 11;

void setup() {

myRudder.attach(RudderPin); # 3 is the pin number 

myElevator.attach(ElevatorPin);

Rightwing.attach(RwingPin);

Leftwing.attach(LwingPin);
}

void loop(){
float an;
float at;
float thrust;

int[] commandAngles = calcServoAngles(an,at,thrust);
Rudder = commandAngles[0];
Elevator = commandAngles[1];


myRudder.write(Rudder);

myElevator.write(Elevator);

Rightwing.write(Rwing);

Leftwing.write(Lwing);
}

int[] calcServoAngles(float an, float at, float Thrust,....){
  % algorithm to calculate the angles and store them in an integer array
  int[] angles;
  return angles;
}
