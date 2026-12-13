// LM35 SKETCH

void setup()
{
    Serial.begin(9600);
    Serial.println("smart logic Tech");
    Serial.println("voltmeter Demonstration");
}

void loop()
{
    float Sense1;
    int err;
    float temp;
    Sense1 = analogRead(A5) * (5.0 / 1023.0);
    Serial.print("voltage = ");
    Serial.println(Sense1);
    temp = ((5.00 * analogRead(A5) * 100) / 1024.0);
    Serial.print("current temperature is");
    Serial.print(temp);
    Serial.println();
    delay(2000);
}