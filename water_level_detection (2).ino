
const int waterLevelPin = A0;
void setup() {

Serial.begin(9600);
}

void loop()
{

int waterLevel = analogRead(waterLevelPin);

Serial.print ("Analog Water Level: "); Serial.println (waterLevel);

delay (500);
}
