#include "saesar.h" // include the header for prototypes
#include <ctype.h>

char *saesar_encrypt(char *plaintext) {
  int i;
  for (i = 0; plaintext[i] != '\0'; ++i) {
    char ch = plaintext[i];

    if (isalpha(ch)) {
      ch = (ch - 'A' + 3) % 26 + 'A';
    }

    plaintext[i] = ch;
  }
  return plaintext;
}

char *saesar_decrypt(char *ciphertext) {
  int i;
  for (i = 0; ciphertext[i] != '\0'; ++i) {
    char ch = ciphertext[i];

    if (isalpha(ch)) {
      ch = (ch - 'A' - 3 + 26) % 26 + 'A';
    }

    ciphertext[i] = ch;
  }
  return ciphertext;
}
