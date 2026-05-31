//-----Bibliotecas
#include <Servo.h>

//-----Variáveis Globais (constantes)
#define vermelho 4
#define amarelo 5
#define verde 6
#define ldr1 0
#define ldr2 1
#define servo 9
#define chave 3

//-----Variáveis Globais (variáveis)
Servo motor;
int estado_vermelho = 0;
int estado_amarelo = 0;
int estado_verde = 0;
int estado_ldr1 = 0;
int estado_ldr2 = 0;
int estado_servo = 0;
int estado_chave = 0;
int estado_venceu = 0;

//-----Funções
void envia_comando()
{
  Serial.println(String(estado_chave)+","+
                 String(estado_servo)+","+
                 String(estado_vermelho)+","+
                 String(estado_amarelo)+","+
                 String(estado_verde)+","+
                 String(estado_ldr1)+","+
                 String(estado_ldr2)+","+
                 String(estado_venceu)+";");
}

void setup()
{
  pinMode(vermelho, OUTPUT);
  pinMode(amarelo, OUTPUT);
  pinMode(verde, OUTPUT);
  pinMode(servo, OUTPUT);
  pinMode(chave, INPUT);
  pinMode(ldr1, INPUT);
  pinMode(ldr1, INPUT);
  Serial.begin(9600);
  
  //Conecta o motor na porta 9
  motor.attach(servo);
  
  //Manda o motor para a posição 0°
  motor.write(90);
}

void loop()
{
  if (verifica_chave() == 1)
  {
    aciona_semaforo();
    aciona_servo();
  do
  {
    verifica_ldr();
  }
  while(estado_ldr1 == 0 && estado_ldr2 ==0);
}
  }

void aciona_semaforo()
{
  digitalWrite(vermelho, HIGH);
  digitalWrite(amarelo, LOW);
  digitalWrite(verde, LOW);
  estado_vermelho = 1;
  estado_amarelo = 0;
  estado_verde = 0;
  envia_comando();
  delay(1000);

  digitalWrite(vermelho, LOW);
  digitalWrite(amarelo, HIGH);
  digitalWrite(verde, LOW);
  estado_vermelho = 0;
  estado_amarelo = 1;
  estado_verde = 0;
  envia_comando();
  delay(1000);

  digitalWrite(vermelho, LOW);
  digitalWrite(amarelo, LOW);
  digitalWrite(verde, HIGH);
  estado_vermelho = 0;
  estado_amarelo = 0;
  estado_verde = 1;
  envia_comando();
  delay(1000);
}

int verifica_chave()
{
  if (digitalRead(chave)==HIGH)
  {
    estado_chave = 1; 
    envia_comando();
  }
  else
  {
    estado_chave = 0; 
    envia_comando();
  }
  
  return estado_chave;
}

void aciona_servo()
{
  // Verificar o angulo necessário
  motor.write(0); 
  estado_servo = 1;
  envia_comando(); 
}

void verifica_ldr()
{
  //Esse valor depende da iluminação do local
  if (analogRead(ldr1)<300)
  {
    estado_ldr1 = 1;
    envia_comando();
     motor.write(90);
  }
  else
  {
    estado_ldr1=0;
    envia_comando();
  }
  
  if (analogRead(ldr2)<300)
  {
    estado_ldr2 = 1;
    envia_comando();
    motor.write(90);
  }
  else
  {
    estado_ldr2= 0;
    envia_comando();
  
  }
}


