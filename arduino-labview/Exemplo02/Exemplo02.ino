void setup() {
  // inicializa comunicação serial com 9600 bps:
  Serial.begin(9600);
  pinMode(13,OUTPUT);
  pinMode(12,OUTPUT);
  pinMode(8,OUTPUT);
}

void loop() 
{

  // escreve dados na serial
  digitalWrite(13,HIGH);
  digitalWrite(12,LOW);
  digitalWrite(8,LOW);
  Serial.print("1,0,0;");   // Envio 1,0,0

  delay(250);
  
  // escreve dados na serial
  digitalWrite(13,LOW);
  digitalWrite(12,HIGH);
  digitalWrite(8,LOW);
  Serial.print("0,1,0;");   // Envio 0,1,0

  delay(250);

  // escreve dados na serial
  digitalWrite(13,LOW);
  digitalWrite(12,LOW);
  digitalWrite(8,HIGH);
  Serial.print("0,0,1;");   // Envio 1,0,0

  delay(250);   
  
}
