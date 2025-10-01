#include <stdint.h>
#include "main.h"
#include "base.h "
#include "gpio.h"
#include "uart.h"
#include "aes.h "

#define AES_BLOCK_SIZE 16

int main(void)
{

    /**Initialize Peripherals**/
    gpio_init();
    usart_init();

    struct AES_ctx ctx;

       // 16-byte AES key
    uint8_t key[AES_BLOCK_SIZE] = {
           0x2b,0x7e,0x15,0x16,0x28,0xae,0xd2,0xa6,
           0xab,0xf7,0x15,0x88,0x09,0xcf,0x4f,0x3c
       };

    uint8_t plaintext[AES_BLOCK_SIZE];

    AES_init_ctx(&ctx, key);

    /* Loop forever */
	while(1){
		usart_receive(plaintext,AES_BLOCK);

		gpio_write(&GPIOA_ODR,TRIGGER_PIN,HIGH);
        AES_ECB_encrypt(&ctx, plaintext);
		gpio_write(&GPIOA_ODR,TRIGGER_PIN,LOW);

		usart_transmit(plaintext);
   }
}

