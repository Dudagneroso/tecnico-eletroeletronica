int echo = 7;           //pino para a entrada do pulso
float duracao;
float distancia;

void setup()
{
  Serial.begin(9600);
  pinMode(echo, INPUT);
  pinMode(8, OUTPUT);
}

void loop()
{
  digitalWrite(8, HIGH);
  delayMicroseconds(10);
  digitalWrite(8, LOW);
 
  
  duracao = pulseIn(echo, HIGH);
 
  distancia = duracao*0.0346/2.0;
  Serial.println(distancia);
}
