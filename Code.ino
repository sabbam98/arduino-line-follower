int LS = 5;
int RS = 6;
int LM1= 4;
int LM2= 7;
int RM1= 3;
int RM2= 2;
int left;
int right;

void setup() {
   Serial.begin(9600);
   pinMode(LS,  INPUT);
   pinMode(RS,  INPUT);
   pinMode(LM1,  OUTPUT);
   pinMode(LM2,  OUTPUT);
   pinMode(RM1,  OUTPUT);
   pinMode(RM2,  OUTPUT);

}

void loop() {
  
left = digitalRead(LS);
right= digitalRead(RS);
Serial.print( "VAlue of ir 1 is =");
Serial.println(left);
Serial.print( "value of ir 2 is =");
Serial.println(right);

if ( left == 1  && right== 1  ){
  Forword();
}
else if ( left == 1 &&  right == 0 ) {
   rightTurn();
}
else if ( left == 0 &&  right == 1 ) {
   leftTurn();
}
else {
   stoprobot();
 }
}
void Forword(){
   digitalWrite( LM1,  HIGH);  digitalWrite( LM2,  LOW);
   digitalWrite( RM1,  HIGH);  digitalWrite( RM2,  LOW);
}
void rightTurn(){
    digitalWrite( LM1,  HIGH);  digitalWrite( LM2,  HIGH);
    digitalWrite( RM1,  LOW);   digitalWrite( RM2,  LOW);
}
void leftTurn(){
    digitalWrite( LM1,  LOW);    digitalWrite( LM2,  HIGH);
    digitalWrite( RM1,  HIGH);   digitalWrite( RM2,  LOW);
}
void stoprobot(){
    digitalWrite( LM1,  LOW);   digitalWrite( LM2,  LOW);
    digitalWrite( RM1,  LOW);   digitalWrite( RM2,  LOW);
}
