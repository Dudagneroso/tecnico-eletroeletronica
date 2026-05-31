  #define ldr1 0
  #define ldr2 1
  
  int estado_ldr1 = 0;
  int estado_ldr2 = 0;

  void envia_comando()
{
  Serial.println(
                 String(estado_ldr1)+","+
                 String(estado_ldr2)+";");
}

void setup() {
  pinMode(ldr1, INPUT);
  pinMode(ldr2, INPUT);
  Serial.begin(9600);
}

void loop() {
  do
  {
  verifica_ldr();
  }
  while(estado_ldr1 == 0 || estado_ldr2 ==0);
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
