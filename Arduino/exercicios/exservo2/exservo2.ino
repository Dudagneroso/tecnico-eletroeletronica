volatile bool stopbythegraceofGod = false;
int position = 64;
bool returning = false;

void stop()
{
  stopbythegraceofGod = !stopbythegraceofGod;
}

void setup()
{
  attachInterrupt(digitalPinToInterrupt(2), stop, CHANGE);
  pinMode(9, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  if (stopbythegraceofGod)
  {
    digitalWrite(13, HIGH);
    digitalWrite(12, LOW);
  }
  else
  {
    digitalWrite(13, LOW);
    digitalWrite(12, HIGH);
  
    if (returning==false)
    {
      position++;
            
      if (position>=255)
      {
        returning=true;
      }
    }
    else
    {
      position--;
      
      if(position<=64)
      {
        returning=false;
      }
    }
    
    analogWrite(9, position);
    Serial.println(position);
   
  }
}
