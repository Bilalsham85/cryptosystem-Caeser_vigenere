
#include "vigenere.h" // include the header for prototypes
#include <ctype.h>

char *vigenere_encrypt(char *plaintext, char *key) {
  int i;
  for (i = 0; plaintext[i] != '\0'; ++i) {
    char ch = plaintext[i];
    char Ke = key[i];

    if (isalpha(ch)) {
      ch = ((ch - 'A') + (Ke - 'A')) % 26 + 'A';
    }

    plaintext[i] = ch;
  }
  return plaintext;
}

char *vigenere_decrypt(char *ciphertext, char *key) {
  int i;
  for (i = 0; ciphertext[i] != '\0'; ++i) {
    char ch = ciphertext[i];
    char Ke = key[i];
    if (isalpha(ch)) {
      ch = (((ch - 'A') - (Ke - 'A')) + 26) % 26 + 'A';
    }

    ciphertext[i] = ch;
  }
  return ciphertext;
}
