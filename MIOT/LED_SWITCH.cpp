SKETCH with 1 PUSHBUTTON

```cpp
const int buttonpin = 8;
const int ledpin = 13;
int buttonstate = 0;

void setup() {
    // put your setup code here, to run once:
    pinMode(ledpin, OUTPUT);
    pinMode(buttonpin, INPUT);
}

void loop() {
    // put your main code here, to run repeatedly:
    buttonstate = digitalRead(buttonpin);
    if (buttonstate == HIGH) {
        digitalWrite(ledpin, HIGH);
    } else {
        digitalWrite(ledpin, LOW);
    }
}
```

SKETCH with 2 PUSHBUTTON

```cpp
const int buttonPin1 = 2;
const int buttonPin2 = 3;  // the number of the pushbutton pin
const int ledPin = 13;     // the number of the LED pin

// variables will change:
int buttonState1 = 0;
int buttonState2 = 0;      // variable for reading the pushbutton status

void setup() {
    // initialize the LED pin as an output:
    pinMode(ledPin, OUTPUT);
    // initialize the pushbutton pins as inputs:
    pinMode(buttonPin1, INPUT);
    pinMode(buttonPin2, INPUT);
}

void loop() {
    // read the state of the pushbutton values:
    buttonState1 = digitalRead(buttonPin1);
    buttonState2 = digitalRead(buttonPin2);
    // check if the pushbutton is pressed. If it is, the buttonState is LOW:
    if (buttonState1 == LOW) {
        // turn LED on:
        digitalWrite(ledPin, HIGH);
    } else if (buttonState2 == LOW) {
        digitalWrite(ledPin, LOW);
    }
}
```