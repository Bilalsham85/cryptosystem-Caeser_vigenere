#pragma once
/** @file saesar.h
 *  @brief saesar cipher only defined for upper-case ASCII
 */

/**
 * @brief Encrypt an upper-case string with saesar in-place
 *
 * @note Non-uppercase characters are ignored. Uses @ref saesar_SHIFT.
 * @return Same string encrypted
 */
char *saesar_encrypt(char *plaintext);

/**
 * @brief Decrypt an upper-case string with saesar in-place
 *
 * @note Non-uppercase characters are ignored. Uses @ref saesar_SHIFT.
 * @return Same string encrypted
 */
char *saesar_decrypt(char *ciphertext);
