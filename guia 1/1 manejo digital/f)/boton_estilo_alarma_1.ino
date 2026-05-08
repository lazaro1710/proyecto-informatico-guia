int boton =   7;
int buzzer = 11;

void setup()
{
  pinMode(boton, INPUT);
  pinMode(buzzer, OUTPUT);
}

void loop()
{
  // Leer estado del botón
  int estado = digitalRead(boton);

  // Si el botón está presionado
  if (estado == HIGH)
  {
    // Sonido agudo
    tone(buzzer, 1000);
    delay(300);

    // Pausa
    noTone(buzzer);
    delay(200);

    // Sonido grave
    tone(buzzer, 500);
    delay(300);

    // Pausa
    noTone(buzzer);
    delay(200);
  }
  else
  {
    // Apagar buzzer si no se presiona
    noTone(buzzer);
  }
}