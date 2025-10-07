#pragma once
/** @file vigenere.h
 *  @brief  ciphe vigenere only defined for upper-case ASCII
 */

// #ifndef CAESAR_SHIFT
// #define CAESAR_SHIFT 3 /**< Shift for each letter. */
// #endif

/**
 * @brief Encrypt an upper-case string with  vigenere in-place
 *
 * @note Non-uppercase characters are ignored.
 * @return Same string encrypted
 */
char *vigenere_encrypt(char *plaintext, char *key);
/**
 * @brief Decrypt an upper-case string with  vigenere in_inplace
 * @note Non-uppercase characters are ignored.
 * @return Same string encrypted
 */
char *vigenere_decrypt(char *ciphertext, char *key);