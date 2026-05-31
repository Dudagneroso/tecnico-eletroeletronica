void setup() {
  // inicializa comunicação serial com 9600 bps:
  Serial.begin(9600);
}

float valor1;
float valor2;
float valor3;

void loop() 
{

   valor1 = random(100);
   valor2 = random(100);
   valor3 = random(100);
   
   Serial.print(valor1);
   Serial.print(",");
   Serial.print(valor2);
   Serial.print(",");
   Serial.print(valor3);
   Serial.println(";");

  delay(100);   
  
}
