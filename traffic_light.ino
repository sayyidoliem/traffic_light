int red1 = 1;
int yellow1 = 2;
int green1 = 3;

int red2 = 4;
int yellow2 = 5;
int green2 = 6;

int red3 = 7;
int yellow3 = 8;
int green3 = 9;

int red4 = 10;
int yellow4 = 11;
int green4 = 12;

void setup() {
  pinMode(red1, OUTPUT);
  pinMode(yellow1, OUTPUT);
  pinMode(green1, OUTPUT);
 
  pinMode(red2, OUTPUT);
  pinMode(yellow2, OUTPUT);
  pinMode(green2,OUTPUT);
 
  pinMode(red3,OUTPUT);
  pinMode(yellow3, OUTPUT);
  pinMode(green3, OUTPUT);
 
  pinMode(red4, OUTPUT);
  pinMode(yellow4,OUTPUT);
  pinMode(green4, OUTPUT);
}

void loop() {
  //Flow 1 
  //kuning
  digitalWrite(yellow1,HIGH);
  digitalWrite(red2,HIGH);
  digitalWrite(red3,HIGH);
  digitalWrite(yellow4,HIGH);
  delay(2000);
  digitalWrite(yellow1,LOW);
  digitalWrite(red2,LOW);
  digitalWrite(red3,LOW);
  digitalWrite(yellow4,LOW);

  //hijau
  digitalWrite(red1,HIGH);
  digitalWrite(green2,HIGH);
  digitalWrite(red3,HIGH);
  digitalWrite(green4,HIGH);
  delay(2000);
  digitalWrite(red1,LOW);
  digitalWrite(green2,LOW);
  digitalWrite(red3,LOW);
  digitalWrite(green4,LOW);

  //kuning
  digitalWrite(yellow1,HIGH);
  digitalWrite(yellow2,HIGH);
  digitalWrite(red3,HIGH);
  digitalWrite(red4,HIGH);
  delay(2000);
  digitalWrite(yellow1,LOW);
  digitalWrite(yellow2,LOW);
  digitalWrite(red3,LOW);
  digitalWrite(red4,LOW);

//Flow 2
//hijau
  digitalWrite(red1,HIGH);
  digitalWrite(green2,HIGH);
  digitalWrite(red3,HIGH);
  digitalWrite(red4,HIGH);
  delay(2000);
  digitalWrite(red1,LOW);
  digitalWrite(green2,LOW);
  digitalWrite(red3,LOW);
  digitalWrite(red4,LOW);

////kuning
//  digitalWrite(red1,HIGH);
//  digitalWrite(yellow2,HIGH);
//  digitalWrite(yellow3,HIGH);
//  digitalWrite(red4,HIGH);
//  delay(2000);
//  digitalWrite(red1,LOW);
//  digitalWrite(yellow2,LOW);
//  digitalWrite(yellow3,LOW);
//  digitalWrite(red4,LOW);
//
//  //flow 3
//  //hijau
//  digitalWrite(red1,HIGH);
//  digitalWrite(red2,HIGH);
//  digitalWrite(green3,HIGH);
//  digitalWrite(red4,HIGH);
//  delay(2000);
//  digitalWrite(red1,LOW);
//  digitalWrite(red2,LOW);
//  digitalWrite(green3,LOW);
//  digitalWrite(red4,LOW);
//
//  //kuning
//  digitalWrite(red1,HIGH);
//  digitalWrite(red2,HIGH);
//  digitalWrite(yellow3,HIGH);
//  digitalWrite(yellow4,HIGH);
//  delay(2000);
//  digitalWrite(red1,LOW);
//  digitalWrite(red2,LOW);
//  digitalWrite(yellow3,LOW);
//  digitalWrite(yellow4,LOW);
//
//  //flow 4
//  //hijau
//  digitalWrite(red1,HIGH);
//  digitalWrite(red2,HIGH);
//  digitalWrite(red3,HIGH);
//  digitalWrite(green4,HIGH);
//  delay(2000);
//  digitalWrite(red1,LOW);
//  digitalWrite(red2,LOW);
//  digitalWrite(red3,LOW);
//  digitalWrite(green4,LOW);

}
