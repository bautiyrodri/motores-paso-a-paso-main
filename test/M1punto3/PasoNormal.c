#include "stm32f103xb.h"
#include "motor1.h"

int IN0=0;
int IN1=1;
int IN2=2;
int IN3=3;


int main (void){
pasoNormal_init(IN0,IN1,IN2,IN3);

while(1){
    int pasos=220;
    pasoNormal(IN0,IN1,IN2,IN3,pasos);
}

}