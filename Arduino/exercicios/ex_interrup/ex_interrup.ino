// Daremos um nome ao pino que ficara o LED:
 int led_vermelho[5] = {10, 9, 8, 7, 6};
 int led_verde = 12;

// Essa é função criada para a interrupção
void interrupcao()
{
    digitalWrite(led_verde, HIGH); // Liga o LED Verde (HIGH = nível lógico alto)
    delay(1000);
    digitalWrite(led_verde, LOW); // Desliga o LED Verde (LOW = nível lógico baixo)
    delay(1000);
}
 
 void setup()
 {
    for(int i=0; i < 5; i++)
    {
      pinMode(led_vermelho[i], OUTPUT);
    }
    
    pinMode(led_verde, OUTPUT);
    
    // Aqui vamo configurar a interrupção
    // Como estamos utilizando o RISING
    // A interrupção vai acontecer quando
    // Ele mudar do estado baixo para alto
    attachInterrupt(digitalPinToInterrupt(2),interrupcao,RISING); 
 }
 
 void loop()
 {
    for(int i=0; i < 5; i++)
    {
      digitalWrite(led_vermelho[i], HIGH);    // Liga o LED (HIGH = nível lógico alto)
      delay(300);                            // Espera um segundo
      digitalWrite(led_vermelho[i], LOW);     // Desliga o LED (LOW = nível lógico baixo)
      delay(300);                            // Espera um segundo
    }
 }
 
