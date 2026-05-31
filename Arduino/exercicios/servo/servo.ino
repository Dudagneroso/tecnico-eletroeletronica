#include <Servo.h> 
Servo myservo;
int pos;
volatile bool state = LOW;

void setup()
{
  Serial.begin(9600); 
  myservo.attach(6);  
  attachInterrupt(digitalPinToInterrupt(10),interrupcao,RISING); 
 

void interrupcao()
{ 
      
if(digitalRead(2)==true)
  {
   for (int pos=0; pos <= 180; pos++)
   {
      analogWrite(state, pos);
    }
 
  
  }
   else
  {
     for (int pos=0; pos <= 180; pos++)
   {
      analogWrite(state, pos);
     
    }
  }

}
 void stop()
{
  state = !state;
}
  {
  loop mys
 
 int button = digitalRead(10);er
  for(pos = 0; pos <= 180; pos++)
  {
    myservo.write(pos);
  delay(15);
  }       
