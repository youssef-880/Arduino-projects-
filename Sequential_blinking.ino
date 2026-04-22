
/* A simple program to sequentially turn on and turn off 3 LEDs */ 
int LED1 = 0;
int LED2 = 1;
int LED3 = 2;
int LED4 = 3;
int LED5 = 4;
int LED6 = 5;
int LED7 = 6;
int LED8 = 7;
int LED9 = 8;  
int LED10 = 9;
void setup() {
   pinMode(LED1, OUTPUT);
   pinMode(LED2, OUTPUT);
   pinMode(LED3, OUTPUT);
   pinMode(LED4, OUTPUT);
   pinMode(LED5, OUTPUT);
   pinMode(LED6, OUTPUT);
    pinMode(LED7, OUTPUT);
    pinMode(LED8, OUTPUT);
    pinMode(LED9, OUTPUT);
    pinMode(LED10, OUTPUT);
   
}


void loop() {
  digitalWrite(LED1, HIGH);
  delay(200);
  digitalWrite(LED2, HIGH);
  delay(200);        
  digitalWrite(LED3, HIGH);
  delay(200);    
  digitalWrite(LED4, HIGH);
  delay(200);    
  digitalWrite(LED5, HIGH);
  delay(200);
  digitalWrite(LED6, HIGH);
  delay(200);
  digitalWrite(LED7, HIGH);
  delay(200);
  digitalWrite(LED9, HIGH);
digitalWrite(LED10, HIGH);
  digitalWrite(LED1, LOW);
  delay(300);
  digitalWrite(LED2, LOW);
  delay(300);
  digitalWrite(LED3, LOW);
  delay(300);
  digitalWrite(LED4, LOW);
  delay(300);
  digitalWrite(LED5, LOW);
  delay(300);
  digitalWrite(LED6, LOW);
  delay(300);

  

}
