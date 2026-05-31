  #define ldr1 0
  #define ldr2 1
  
  int echo = 7;           //pino para a entrada do pulso
  float duracao;
  float distancia;
  
  int estado_ldr1 = 0;
  int estado_ldr2 = 0;

  void envia_comando()
{
  Serial.println(
                 String(estado_ldr1)+","+
                 String(estado_ldr2)+","+
                 String(distancia)+";");
}

void setup() {
  pinMode(ldr1, INPUT);
  pinMode(ldr2, INPUT);
  pinMode(echo, INPUT);
  pinMode(8, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  do
  {
  verifica_ldr();
  distancia_ultra();
  }
  while(estado_ldr1 == 0 || estado_ldr2 ==0);
  
}

void distancia_ultra()
{
  digitalWrite(8, HIGH);
  delayMicroseconds(10);
  digitalWrite(8, LOW);
 
  
  duracao = pulseIn(echo, HIGH);
 
  distancia = duracao*0.0346/2.0;
  envia_comando();
}

void verifica_ldr()
{
  if (analogRead(ldr1)<300)
  {
    estado_ldr1 = 1;
    envia_comando();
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
  }
  else
  {
    estado_ldr2= 0;
    envia_comando();
  
  }
}
