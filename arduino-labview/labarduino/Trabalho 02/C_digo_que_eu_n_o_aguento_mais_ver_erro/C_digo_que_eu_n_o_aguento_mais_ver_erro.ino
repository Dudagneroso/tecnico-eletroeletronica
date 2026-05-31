
#include <Servo.h>
#define ldr1 A0
#define ldr2 A1
#define ldr3 A2
#define servo1 9
#define servo2 10
#define led1 4
#define led2 5
#define led3 6
char comando;
uint32_t trig = 10;
uint32_t echo = 11;
double distance=0;
uint32_t printtimer=0;

Servo motor;
int estado_led1 = 0;
int estado_led2 = 0;
int estado_led3 = 0;
int estado_ldr1 = 0;
int estado_ldr2 = 0;
int estado_ldr3 = 0;
int estado_servo1 = 0;
int estado_servo2 = 0;
int posicao = 0;

void envia_comando()
{
  Serial.print(String(estado_ldr1)+","+
  String(estado_ldr2)+","+
  String(estado_ldr3)+","+
  String(estado_servo1)+","+
  String(estado_servo2)+","+
  String(distance)+";");
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT); 
  pinMode(led3, OUTPUT);
}

void setup()
{
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  digitalWrite(trig, LOW);
  pinMode(ldr1, INPUT);
  pinMode(ldr2, INPUT);
  pinMode(ldr3, INPUT);
  
  Serial.begin(9600); 
} 

void verifica_ldr()
{
  if(analogRead(ldr1) > 200)
  {
    estado_ldr1=0;
  }
  else
  {
    estado_ldr1=1;
    {
    for(estado_ldr1=1; posicao = 0, posicao < 90; posicao++)
    {
      motor.write(posicao);
      delay(20);
    }
  }
  if(analogRead(ldr2) > 200)
  {
    estado_ldr2=0;
  }
  else
  {
    estado_ldr2=1 ;
  }
  if(analogRead(ldr3)>200)
  {
    estado_ldr3=0;
  }
  else
  {
    estado_ldr3=1;
  {
     for(estado_ldr3=1; posicao = 0, posicao < 90; posicao++)
    {
      motor.write(posicao);
      delay(20);
    }
  }
    }
  }
  }


void loop()
{
 printtimer= millis();
  if (millis()- printtimer > 500)
  { 
    printtimer= millis();
    digitalWrite(trig, HIGH);
    delayMicroseconds(11);
    digitalWrite(trig,LOW);
    uint32_t pulsetime= pulseIn(echo, HIGH);
    distance=0.01715 * pulsetime;    
  }
envia_comando();
   if (Serial.available())
    {
      comando = Serial.read();
      
      if (comando == 'A')
       {
             digitalWrite(led1, HIGH);
        }
         if (comando == 'B') 
        {
             digitalWrite(led1, LOW);
        }

          if (comando == 'C')
       {
             digitalWrite(led2, HIGH);
        }
         if (comando == 'D') 
        {
             digitalWrite(led2, LOW);

               if (comando == 'E')
       {
             digitalWrite(led3, HIGH);
        }
         if (comando == 'E') 
        {
             digitalWrite(led3, LOW);
        }
        }
        
  
  
}

}


   
   
 

