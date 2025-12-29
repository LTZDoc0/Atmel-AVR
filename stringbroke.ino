String s;

void setup()
{
  Serial.begin(9600);
  while (!Serial);
  Serial.println("START");
}

void loop()
 {
  // Costruisco stringhe di lunghezza variabile
  s = "VAL:";
  s += random(0, 100000);   // lunghezza variabile
  s += "_";
  s += random(0, 100000);

  // Stampa sulla seriale
  Serial.println(s);

  // Piccola pausa per capire che succede fatelo girare quche ora 
  delay(50);
}
