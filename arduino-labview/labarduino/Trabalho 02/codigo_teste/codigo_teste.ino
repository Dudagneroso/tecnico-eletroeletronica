
#define ldr1 A0
#define ldr2 A1
#define ldr3 A2

uint32_t trig = 10;
uint32_t echo = 11;
int estado_ldr1 = 0;
int estado_ldr2 = 0;
int estado_ldr3 = 0;
double distance=0;
uint32_t print_timer;
int ledPin = 13; // Pino ao qual o LED será conectado
char comando;

void setup() 
{
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  digitalWrite(trig, LOW);
  pinMode(ldr1, INPUT);
  pinMode(ldr2, INPUT);
  pinMode(ldr3, INPUT);
  pinMode(ledPin, OUTPUT); // Pino 13 será de saída de sinais
  Serial.begin(9600);
}


void envia_comando()
{
  Serial.println(String(estado_ldr1) + "," +
                 String(estado_ldr2) + "," +
                 String(estado_ldr3) + "," +
                 String(ledPin) + "," +
                 String(distance) + ";");
}


void loop()
{
     verifica_ldr();

     if (millis() - print_timer > 500) 
     {
         print_timer = millis();
         digitalWrite(trig, HIGH);
         delayMicroseconds(11);
         digitalWrite(trig, LOW);
         uint32_t pulse_time = pulseIn(echo, HIGH);
         distance = 0.01715 * pulse_time;
     }

          if (Serial.available())  // Verifica se chegou alguma informação para ser lida
     {
        comando = Serial.read(); // Armazena caractere lido
     
        if (comando == 'A') // Verifica se o comando que chegou é um 'A' - LIGA O LED
        {
             digitalWrite(ledPin, HIGH);
        }

        if (comando == 'B') // Verifica se o comando que chegou é um 'B' - DESLIGA O LED
        {
             digitalWrite(ledPin, LOW);
        }

     }

    envia_comando();

}


void verifica_ldr()
{
  // Valor depende da iluminação do local
  if (analogRead (ldr1) > 200)
  {
    estado_ldr1 = 0;
  }

  else
  {
    estado_ldr1 = 1;
  }

  if (analogRead (ldr2) > 200)
  {
    estado_ldr2 = 0;
  }
  else
  {
    estado_ldr2 = 1;
  }

  if (analogRead (ldr3) > 200)
  {
    estado_ldr3 = 0;
  }
  else
  {
    estado_ldr3 = 1;
  }


}
