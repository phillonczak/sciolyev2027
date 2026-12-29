//SCIOLY PHIL LONCZAK 2027


//PINS
//FIRST MOTOR SIDE
const int PWMA  = D6;
const int AIN2  = D7;
const int AIN1  = D8;
//ON OFF SWITCH
const int STBY  = D9;
//SECOND MOTOR SIDE
const int BIN1  = D10;
const int BIN2  = D11;
const int PWMB  = D12;

const int START = D5;

//DISTANCE SETTINGS

int motorSpeed1 = 100;       
int motorSpeed2 = 100;       
int runDuration = 1000;  

//ACTUAL SETUP

void setup() {

  pinMode(PWMA, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(AIN1, OUTPUT);
  pinMode(STBY, OUTPUT);

  pinMode(BIN1, OUTPUT);
  pinMode(BIN2, OUTPUT);
  pinMode(PWMB, OUTPUT);

  pinMode(START, INPUT_PULLUP);

 //MOTORS DISABLED DURING STARTUP
  digitalWrite(STBY, LOW);

  analogWrite(PWMA, 0);
  analogWrite(PWMB, 0);

}

//LOOP

void loop() {

//WAIT FOR START BUTTON TO BE PRESSED
  if (digitalRead(START) == LOW) {

//ENABLE MOTOR DRIVER
    digitalWrite(STBY, HIGH);

//SET MOTOR DIRECTIONS
    digitalWrite(AIN1, HIGH);
    digitalWrite(AIN2, LOW);

    digitalWrite(BIN1, HIGH);
    digitalWrite(BIN2, LOW);

//START THE MOTORS
    analogWrite(PWMA, motorSpeed1);
    analogWrite(PWMB, motorSpeed2);

//RUN FOR SET DURATION
    delay(runDuration);

//STOP MOTORS
    analogWrite(PWMA, 0);
    analogWrite(PWMB, 0);

//DISABLE MOTOR DRIVERS
    digitalWrite(STBY, LOW);

//WAIT FOR BUTTON RELEASE
    while (digitalRead(START) == LOW) {
      delay(10);
    }

  }

}