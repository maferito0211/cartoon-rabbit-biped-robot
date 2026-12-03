#include <boarddefs.h>
#include <IRremote.h>
#include <IRremoteInt.h>
#include <ir_Lego_PF_BitStreamEncoder.h>

#include <VarSpeedServo.h>
#define Boton_at 0xFF22DD
#define Boton_ad 0xFF02FD
#define Boton_bd 0xFFA857
#define Boton_bi 0xFFE01F
#define Boton_d 0xFFC23D
#define Boton_b 0xFF906F
#define Boton_s 0xFF6897
#define Boton_p 0xFF30CF
#define Boton_u 0xFF18E7
#define Boton_pp 0xFF7A85
#define Boton_al 0xFF10EF
#define Boton_pt 0xFF38C7
#define Boton_zz 0xFF5AA5


//char datos=0;
int m=1;
byte i=0;
VarSpeedServo piernaizq;  
VarSpeedServo pieizq;
VarSpeedServo piernadere; 
VarSpeedServo piedere;
VarSpeedServo brazodere;
VarSpeedServo brazoizq;

int retardo=200;

int SENSOR=11;
IRrecv irrecv(SENSOR);
decode_results codigo;

void setup() {
  
 Serial.begin(9600);
 irrecv.enableIRIn();
  
  piernaizq.attach(9);  
  pieizq.attach(10);
  piernadere.attach(7);
  piedere.attach(8);
  brazodere.attach(6);
  brazoizq.attach(4);
  
  piernaizq.write(140);
  pieizq.write(70); 
  
  piernadere.write(95);
  piedere.write(30);
  delay(1000);
  brazodere.write(105);
  brazoizq.write(75); 
}

void loop() {
  
  if (irrecv.decode(&codigo)){
  Serial.println(codigo.value, HEX);
  
  if (codigo.value==Boton_ad){
    for(i=0;i<5;i=i+1){
      adelante();
  }
  i=0 ; 
  }
    

  if (codigo.value==Boton_at){
    for(i=0;i<5;i=i+1){
      atras();
  }
  i=0 ; 
  }

  if (codigo.value==Boton_bi)
  derecho();
    

  if (codigo.value==Boton_bd)
    izquierdo();

  if (codigo.value==Boton_d)
    detener();

  if (codigo.value==Boton_s)
    sonido();

  if (codigo.value==Boton_b)
    bailar();

  if (codigo.value==Boton_p)
    puntas();

   if (codigo.value==Boton_u)
    unpie();

   if (codigo.value==Boton_pp)
    puntasp();

   if (codigo.value==Boton_al)
    alternado();
    
   if (codigo.value==Boton_pt)
    piernast();

   if (codigo.value==Boton_zz)
    zigzag();
    
  irrecv.resume();
 }

 
}


void adelante(){

  piernaizq.write(100);
  delay(retardo);
  pieizq.write(110);
  delay(retardo);

  piernaizq.write(140);
  delay(retardo);
  pieizq.write(70);
  delay(retardo);

   piernadere.write(140);
  delay(retardo);
  piedere.write(0);
  delay(retardo);

  piernadere.write(95);
  delay(retardo);
  piedere.write(30);
  delay(retardo); 
 
}

void zigzag(){

  piernaizq.write(110);
  piernadere.write(130);
  delay(500);
  piernaizq.write(160);
  piernadere.write(70);
  delay(500);

  piernaizq.write(110);
  piernadere.write(130);
  delay(500);
  piernaizq.write(160);
  piernadere.write(70);
  delay(500);

   //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(500);
}

void unpie(){

  pieizq.write(35,15);
  delay(1000);
  piedere.write(0,30);
  delay(1000);

  
  delay(300);
  piedere.write(90);
  delay(retardo);
  piedere.write(0);
  delay(retardo);
  piedere.write(90);
  delay(retardo);
  piedere.write(30);
  delay(retardo);
  
  piernaizq.write(140);
  delay(retardo);
  pieizq.write(70,15);
  delay(retardo);
  
  piernadere.write(95);
  delay(retardo);
  piedere.write(30);
  delay(retardo); 
 
}

void derecho(){
  
  brazodere.write(0);
  delay(retardo);
  brazodere.write(105);
  delay(retardo);

}

void izquierdo(){
  
  brazoizq.write(150);
  delay(retardo);
  brazoizq.write(75);
  delay(retardo);
}

void atras(){
  piernaizq.write(170);
  delay(retardo);
  pieizq.write(110);
  delay(retardo);

  piernaizq.write(140);
  delay(retardo);
  pieizq.write(70);
  delay(retardo);

   piernadere.write(60);
  delay(retardo);
  piedere.write(0);
  delay(retardo);

  piernadere.write(95);
  delay(retardo);
  piedere.write(30);
  delay(retardo);
}
void detener(){
  //rapido reinicio
  piernaizq.write(220,30);
  delay(100);
  piernadere.write(145,30);
  delay(300);
  pieizq.write(110,30);
  delay(300);
  piedere.write(20);
  delay(300);
  //rapido
  piernadere.write(65,30);
  delay(100);
  piernaizq.write(140,30);
  delay(300);
  piedere.write(0,30);
  delay(300);
  pieizq.write(70,30);
  delay(400);

  piernaizq.write(220,30);
  delay(100);
  piernadere.write(160,30);
  delay(300);
  pieizq.write(110,30);
  delay(300);
  piedere.write(20,30);
  delay(400);
  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);

 }

void bailar(){
  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  
  //primer paso
  pieizq.write(120);
  delay(300);
  pieizq.write(70);
  delay(100);

  piedere.write(0);
  delay(100);
  piedere.write(30);
  delay(600);

  //estable de puntas
  piernaizq.write(140);
  pieizq.write(110); 
  
  piernadere.write(95);
  piedere.write(0);
  delay(100);
  brazodere.write(0);
  brazoizq.write(150);
  delay(900);

  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(500);

  //primer paso
  brazodere.write(105);
  brazoizq.write(75);
  
  pieizq.write(120);
  delay(300);
  pieizq.write(70);
  delay(retardo);

  piedere.write(0);
  delay(100);
  piedere.write(30);
  delay(400);


  //primer paso
  brazodere.write(105);
  brazoizq.write(75);
  
  pieizq.write(120);
  delay(300);
  pieizq.write(70);
  delay(retardo);

  piedere.write(0);
  delay(100);
  piedere.write(30);
  delay(400);

  //primer paso
  brazodere.write(105);
  brazoizq.write(75);
  
  pieizq.write(120);
  delay(300);
  pieizq.write(70);
  delay(retardo);

  piedere.write(0);
  delay(100);
  piedere.write(30);
  delay(400);


  //rapido reinicio
  piernaizq.write(220,30);
  delay(100);
  piernadere.write(145,30);
  delay(300);
  pieizq.write(110,30);
  delay(300);
  piedere.write(20);
  delay(300);
  //rapido
  piernadere.write(65,30);
  delay(100);
  piernaizq.write(140,30);
  delay(300);
  piedere.write(0,30);
  delay(300);
  pieizq.write(70,30);
  delay(400);

  piernaizq.write(220,30);
  delay(100);
  piernadere.write(160,30);
  delay(300);
  pieizq.write(110,30);
  delay(300);
  piedere.write(20,30);
  delay(400);

  
  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(400);

  //estable de puntas
  piernaizq.write(140);
  pieizq.write(110);
  
  piernadere.write(95);
  piedere.write(0);
  delay(500);

  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(500);

  //lento reinicio
  piernaizq.write(220,15);
  delay(300);
  piernadere.write(145,15);
  delay(500);
  pieizq.write(110,15);
  delay(500);
  piedere.write(20);
  delay(700);
  //lento
  piernadere.write(65,15);
  delay(300);
  piernaizq.write(140,15);
  delay(500);
  piedere.write(0,15);
  delay(500);
  pieizq.write(70,15);
  delay(700);

  piernaizq.write(220,15);
  delay(300);
  piernadere.write(160,15);
  delay(500);
  pieizq.write(110,15);
  delay(500);
  piedere.write(20,15);
  delay(700);

  //lento
  piedere.write(20);
  delay(500);
  piernadere.write(65,15);
  delay(300);
  piernaizq.write(140,15);
  delay(500);
  piedere.write(0,15);
  delay(500);
  pieizq.write(70,15);
  delay(700);

  piernaizq.write(220,15);
  delay(300);
  piernadere.write(160,15);
  delay(500);
  pieizq.write(110,15);
  delay(500);
  piedere.write(20,15);
  delay(700);

  //lento
  piedere.write(20);
  delay(500);
  piernadere.write(65,15);
  delay(300);
  piernaizq.write(140,15);
  delay(500);
  piedere.write(0,15);
  delay(500);
  pieizq.write(70,15);
  delay(700);

  piernaizq.write(220,15);
  delay(300);
  piernadere.write(160,15);
  delay(500);
  pieizq.write(110,15);
  delay(500);
  piedere.write(20,15);
  delay(700);

  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(1200);

  //estable de puntas
   piernaizq.write(140);
  pieizq.write(110); 
  
  piernadere.write(95);
  piedere.write(0);
  delay(50);
  brazodere.write(0);
  brazoizq.write(150);
  delay(200);

  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(200);

  //estable de puntas
   piernaizq.write(140);
  pieizq.write(110); 
  
  piernadere.write(95);
  piedere.write(0);
  delay(50);
  brazodere.write(0);
  brazoizq.write(150);
  delay(200);

  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(300);
  
  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(5000);
}


void sonido(){
  
  digitalWrite(5,LOW);
  delay(2000);
  digitalWrite(5,HIGH);
}

void puntas(){
  //estable de puntas
   piernaizq.write(140);
  pieizq.write(110); 
  
  piernadere.write(95);
  piedere.write(0);
  delay(50);
  brazodere.write(0);
  brazoizq.write(130);
  delay(200);

  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(300);
}

void puntasp(){
  //estable de puntas
  pieizq.write(80); 
  
  piedere.write(20);
  delay(50);
  brazodere.write(0);
  brazoizq.write(130);
  delay(700);
  
  //estable de puntas
  pieizq.write(100); 
  
  piedere.write(10);
  delay(50);
  brazodere.write(0);
  brazoizq.write(130);
  delay(700);
  
  //estable de puntas
  pieizq.write(110); 

  piedere.write(0);
  delay(50);
  brazodere.write(0);
  brazoizq.write(130);
  delay(700);

  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(300);
}

void alternado(){
  
  //estable de puntas
  brazodere.write(105);
  brazoizq.write(130);
  delay(700);
  brazodere.write(0);
  brazoizq.write(75);
  delay(700);
   //estable de puntas
  brazodere.write(105);
  brazoizq.write(130);
  delay(700);
  brazodere.write(0);
  brazoizq.write(75);
  delay(700);
  //estable
  piernaizq.write(140);
  pieizq.write(70); 
  piernadere.write(95);
  piedere.write(30);
  brazodere.write(105);
  brazoizq.write(75);
  delay(300);
}
void piernast(){
  
  piernaizq.write(170);
  piernadere.write(65);
  delay(300);
  
  piernaizq.write(150);
  piernadere.write(85);
  delay(100);

  piernaizq.write(170);
  piernadere.write(65);
  delay(300);
  
  piernaizq.write(150);
  piernadere.write(85);
  delay(100);

  piernaizq.write(170);
  piernadere.write(65);
  delay(300);
  
  piernaizq.write(150);
  piernadere.write(85);
  delay(100);
  //estable
  piernaizq.write(140);
  piernadere.write(95);
  delay(300);
}
