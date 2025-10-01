/*
 * aes.h
 *
 *  Created on: June 1, 2025
 *      Author: ATHARV
 */

#ifndef INC_AES_H_
#define INC_AES_H_


#include <stdint.h>

#define AES_BLOCKLEN 16 // Block length in bytes (16 bytes for AES-128)

struct AES_ctx {
    uint8_t RoundKey[176];
};

void AES_init_ctx(struct AES_ctx* ctx, const uint8_t* key);
void AES_ECB_encrypt(const struct AES_ctx* ctx, uint8_t* buf); // 16-byte in-place


#endif /* INC_AES_H_ */
