# 3DPAC
Program a servo to a an ESP32

-1. GND(GROUND)control will tell onboard controls user command
-2. Onboard controls will read airvelocity, acceleration values and aircraft angles
-3. Onboard controls will calculate desired angles from command andsensor inputs
-4. Onboard will verify manuvers through sensors

Links: 
Esp32 pinout: esp32 pinout - Search Images 
Key Methods search engine: ESP32Servo.h

Pins used: 21, 6, 11
Pin variables: 
RudderPin = 3;
ElevatorPin = 21;
RwingPin = 6;
LwingPin = 11;


The variables Elevator, Rudder, Rwing, and Lwing will be used for the angles

Things searched: Arduino Servo Library

Methods (attach, write), search: ESP32Servo.h

We will use 1 essp32, 4 servos in the body of the plane.

Calcs: 
 
Figure: Shows the three axes of the plane, which will be used to calculate the forces

Some ideas: Area moment of inertia
