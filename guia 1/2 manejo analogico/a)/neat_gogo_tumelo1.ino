int led =   9;
int boton = 5;

int intensidad = 0;

void setup()
{
  pinMode(led, OUTPUT);
  pinMode(boton, INPUT_PULLUP);
}

void loop()
{
  if (digitalRead(boton) == LOW)
  {
    intensidad++;

    if (intensidad > 5)
    {
      intensidad = 0;
    }

    if (intensidad == 0)
      analogWrite(led, 0);

    else if (intensidad == 1)
      analogWrite(led, 20);

    else if (intensidad == 2)
      analogWrite(led, 60);

    else if (intensidad == 3)
      analogWrite(led, 120);

    else if (intensidad == 4)
      analogWrite(led, 190);

    else if (intensidad == 5)
      analogWrite(led, 255);

    delay(300);
  }
}