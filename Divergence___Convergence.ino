//divergence & convergence 

void setup() {
  // put your setup code here, to run once:
for(int i=0;i<8;i++)
pinMode(i,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
for(int i=0,j=7; i<=7 ;i++,j--){


  digitalWrite(i,LOW);
  digitalWrite(j,LOW);
  delay(5);

  digitalWrite(i,HIGH);
  digitalWrite(j,HIGH);

  delay(70);

  digitalWrite(i,LOW);
  digitalWrite(j,LOW);
}
}
