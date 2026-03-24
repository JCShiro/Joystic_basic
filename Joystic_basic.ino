// #
// # Editor     : Lauren from DFRobot
// # Date       : 17.01.2012

// # Product name: Joystick Module
// # Product SKU : DFR0061
// # Version     : 1.0

// # Description:
// # Modify the Sample code for the Joystick Module

// # Connection:
// #        X-Axis  -> Analog pin 0
// #        Y-Axis  -> Analog pin 1
// #        Z-Axis  -> Digital pin 3
// #


int JoyStick_X = 0; //x
int JoyStick_Y = 1; //y
int JoyStick_Z = 8; //key

void setup()
{
  pinMode(JoyStick_Z, INPUT);
  // pinMode(2,OUTPUT);
  // pinMode(3,OUTPUT);
  // pinMode(4,OUTPUT);
  // pinMode(5,OUTPUT);
  // pinMode(6,OUTPUT);
  // pinMode(7,OUTPUT);
  Serial.begin(9600); // 9600 bps
}
void loop()
{
  // digitalWrite(2,HIGH);
  // digitalWrite(3,HIGH);
  // digitalWrite(4,HIGH);
  // digitalWrite(5,LOW);
  // digitalWrite(6,LOW);
  // digitalWrite(7,LOW);
  int x,y,z;
  x=analogRead(JoyStick_X);
  y=analogRead(JoyStick_Y);
  z=digitalRead(JoyStick_Z);
  Serial.print(x ,DEC);
  Serial.print(",");
  Serial.print(y ,DEC);
  Serial.print(",");
  Serial.println(z ,DEC);
  delay(100);
}
