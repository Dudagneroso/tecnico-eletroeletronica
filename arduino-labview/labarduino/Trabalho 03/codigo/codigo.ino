#include <Servo.h>

Servo motor1;
Servo motor2;

#define ldr1 A0
#define servo1 5
#define servo2 6

int estado_ldr1 = 0;
int estado_servo1 = 0;
int estado_servo2 = 0;

char comando;

void setup()
{
  pinMode(ldr1, INPUT);
  pinMode(servo1, OUTPUT);
  pinMode(servo2, OUTPUT);

  motor1.attach(servo1);
  motor1.write(90);

  motor2.attach(servo2);
  motor2.write(90);
  
  Serial.begin(9600);
}

void envia_comando()
{
  Serial.println(String(estado_ldr1) + "," +
                 String(estado_servo1) + "," +
                 String(estado_servo2) + ";");
}

void verifica_ldr()
{
  
  if (analogRead(ldr1) < 300)
  {
    estado_ldr1 = 1;
    envia_comando();
  }

  else
  {
    estado_ldr1 = 0;
    envia_comando();
  }
  
}

void loop()
{
  verifica_ldr();
       if (Serial.available())  // Verifica se chegou alguma informação para ser lida
     {
        comando = Serial.read(); // Armazena caractere lido
     
        if (comando == 'A') // Verifica se o comando que chegou é um 'A' - LIGA O LED
        {
          
           motor2.write(0);
           estado_servo2 = 1;
           delay(500);
         
           motor1.write(0);
           estado_servo1 = 1;
           delay(500);
           motor2.write(50);
           delay(500);
           motor1.write(90);


        }
     else
    {
               
                  estado_servo2 = 0;
                  estado_servo1 = 0;
    }

        if (comando == 'B') // Verifica se o comando que chegou é um 'B' - DESLIGA O LED
        {
          motor2.write(0);
          estado_servo2 = 1;
          delay(500);
         
          motor1.write(180);
          estado_servo1 = 1;
          delay(500);
          motor2.write(50);
          delay(500);
          motor1.write(90);

        }

         else
    {
               
                  estado_servo2 = 0;
                  estado_servo1 = 0;
    }

     }
     envia_comando();
}
