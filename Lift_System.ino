
int val;int p;int q; int r;
void setup() {
  // put your setup code here, to run once:
pinMode(2,OUTPUT);
pinMode(3,INPUT);
pinMode(4,INPUT);
pinMode(5,INPUT);
pinMode(6,OUTPUT);
pinMode(7,OUTPUT);
pinMode(8,OUTPUT);
pinMode(9,OUTPUT);
pinMode(10,OUTPUT);
pinMode(11,OUTPUT);
pinMode(12,OUTPUT);
pinMode(13,OUTPUT);
}
int initial=0;
void loop() {
  // put your main code here, to run repeatedly:
p=digitalRead(3);
q=digitalRead(4);
r=digitalRead(5);
val=1*p + 2*q +4*r;     // Keep A track of system
if(val==0){
     digitalWrite(6,HIGH);
     delay(1000);
     digitalWrite(6,LOW);
  }
else if(val!=0)
{
if(val>=initial){
while(initial+6!=val+6)
{
  digitalWrite(6+initial,HIGH);
  delay(1000);
  digitalWrite(6+initial,LOW);
  initial++; //default state Ground Floor,after putting if else on Val==0 default case changes to last achieved state. 
  }
  digitalWrite(6+initial,HIGH);
  tone(2,1000);
  delay(1000);
  noTone(2); //Buzzer constant 
}
else if(val<=initial){
  while(initial+6!=val+6)
{
  digitalWrite(6+initial,HIGH);
  delay(1000);
  digitalWrite(6+initial,LOW);
  initial--; //default state Ground Floor
  }
  digitalWrite(6+initial,HIGH);
  tone(2,1000);
  delay(1000);
  noTone(2);
}
} 
  }
