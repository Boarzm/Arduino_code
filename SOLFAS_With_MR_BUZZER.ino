#define NOTE_DO 262
#define NOTE_RE 294
#define NOTE_MI 330
#define NOTE_FA 349
#define NOTE_SO 392
#define NOTE_LA 440
#define NOTE_TI 494

int notes[] = {NOTE_DO, NOTE_RE, NOTE_MI, NOTE_FA, NOTE_SO, NOTE_LA, NOTE_TI};
int song[] = {notes[0],notes[1],notes[2],notes[3],notes[0],notes[1],notes[2]};
int song2[] = {notes[2],notes[1],notes[2],notes[1],notes[2],notes[1],notes[1]};
int song3[] = {notes[2],notes[1],notes[2],notes[1],notes[2],notes[2]};
int song4[] = {notes[1],notes[2],notes[1],notes[0],notes[1],notes[0],notes[0]};




void setup() {
  pinMode(11,OUTPUT);

}

void loop() {

  for (int x= 0; x<7; x++){
    tone(11, notes[x]);
    delay(1000);
    // digitalWrite(11, LOW);
    // delay(1000);

  }
    digitalWrite(11, LOW);
    delay(1000);
  for (int x =6; x>=0; x--){
    tone(11, notes[x]);
    delay(1000);

  }
  digitalWrite(11,LOW);
    delay(1000);
  // for (int sng = 0; sng<7; sng++){
  //   tone(11, song[sng]);
  //   delay(500);
  
  // }
  //   digitalWrite(11,LOW);
  //   delay(500);
  // for (int sng1 = 0; sng1<7; sng1++){
  //   tone(11, song2[sng1]);
  //   delay(500);
  
  // }
  //   digitalWrite(11,LOW);
  //   delay(500);
  // for (int sng2 = 0; sng2<7; sng2++){
  //   tone(11, song3[sng2]);
  //   delay(500);

  // }
  //   digitalWrite(11,LOW);
  //   delay(500);
  // for (int sng3 = 0; sng3<7; sng3++){
  //   tone(11, song4[sng3]);
  //   delay(500);
  
  // }
  //   digitalWrite(11,LOW);
  //   delay(500);


}
