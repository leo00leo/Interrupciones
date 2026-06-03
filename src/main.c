#include "stm32f103xb.h"

#define PA2 2
int cont = 0;
int main(void){
    RCC->APB2ENR |= RCC_APB2ENR_IOPAEN | RCC_APB2ENR_AFIOEN;
    
    GPIOA->CRL&=~(0XF<<PA2*4);
    GPIOA->CRL |=(0X4<<PA2*4);

    AFIO->EXTICR[0] |=  (0x0 << (PA2 * 4));

    EXTI->IMR  |= (1 <<  PA2);
    EXTI->RTSR |= (1 <<  PA2);
    EXTI->FTSR &=~(1 <<  PA2);

    NVIC_EnableIRQ(EXTI2_IRQn);   
    NVIC_SetPriority(EXTI2_IRQn,0);   

    while(1){
    }
    return 0;
}
void EXTI2_IRQHandler(void){
    if(EXTI->PR&(1<< PA2)){
        EXTI->PR|=(1<< PA2);

    if(cont<9){
        cont++;
        }else if(cont>9){{
            cont --;
            }
        }
    }
}