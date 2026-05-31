//-----Bibliotecas
#include <Servo.h>
Servo motor1;
Servo motor2;

//-----Variáveis Globais (constantes)
#define servo 5
#define garra 6
#define pot A0

//-----Variáveis Globais (variáveis)
int estado_servo = 0;
int estado_garra = 0;
const int potenciometro = 0;
char comando;
int angle;

void envia_comando()
{
  Serial.println(
                 String(estado_servo)+","+
                 String(estado_garra)+";");
}
void setup() {
  pinMode(servo, OUTPUT);
  pinMode(garra, OUTPUT);

  motor1.attach(servo);
  motor1.write(0);

  motor2.attach(garra);
  motor2.write(90);
  
  Serial.begin(9600);

}

void loop() {
    if (Serial.available())  // Verifica se chegou alguma informação para ser lida
     {
        comando = Serial.read(); // Armazena caractere lido
     
        if (comando == 'A') // Verifica se o comando que chegou é um 'A' - LIGA O LED
        {
          
           motor2.write(0);
           estado_garra = 1;
        }
         
                if (comando == 'B') // Verifica se o comando que chegou é um 'A' - LIGA O LED
        {
           motor2.write(50);
       estado_garra = 0;

        }
     }

   
         int angle = analogRead(0); 
         estado_servo = analogRead(potenciometro);
        // Mapeia o valor de 0 a 180 graus
        angle=map(angle, 0, 1023, 0, 180);
        // Repassa o angulo ao ServoWrite
        motor1.write(angle);
         delay(15);
     
      envia_comando();
}
