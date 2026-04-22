#include <Servo.h>

Servo serwo;

int wejsciePotencjometr = A0;
int wartPotencjometr = 0;
int kat = 0;

void setup() {
  serwo.attach(9);
}

void loop() {
  wartPotencjometr = analogRead(wejsciePotencjometr);      
  kat = map(wartPotencjometr, 0, 1023, 0, 180); 
  serwo.write(kat);                 
  delay(5);
}