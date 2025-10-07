#include "saesar.h" // include our custom header
#include "vigenere.h"
#include <stdio.h>
#include <string.h>

int main() {
  char text[1000];
  char key[1000];
  char input[2];

  printf("press s for Caeser cipher and v for Vigenere cipher ");
  scanf("%1s", input);
  if (strcmp(input, "s") == 0) {
    printf("you are in Saeser Cipher\n");
    printf("press e to encrypting or d for decrypting \n");
    scanf("%1s", input);

    if (strcmp(input, "e") == 0) {
      printf("Enter text to encrypt:\n ");
      // fgets(text, sizeof(text), stdin);
      scanf("%999s", text);
      // Encrypt
      saesar_encrypt(text);
      printf("Encrypted text: %s\n", text);
    } else if ((strcmp(input, "d") == 0)) {
      printf("Enter text to encrypt:\n ");
      // fgets(text, sizeof(text), stdin);
      scanf("%999s", text);
      // Encrypt
      saesar_decrypt(text);
      printf("Encrypted text: %s\n", text);
    } else {
      printf("you enter invaled number");
    }
  } else if (strcmp(input, "v") == 0) {
    printf("you are in Vigenere Cipher\n");
    printf("press e to encrypting or d for decrypting \n");
    scanf("%1s", input);

    if ((strcmp(input, "e") == 0)) {
      printf("Enter text to encrypt: \n");
      scanf("%999s", text);
      printf("Enter the key: ");
      scanf("%999s", key);

      vigenere_encrypt(text, key); // call the function
      printf("Encrypted text: %s\n", text);
    } else if ((strcmp(input, "d") == 0)) {
      printf("Enter text to encrypt: \n");
      scanf("%999s", text);
      printf("Enter the key: ");
      scanf("%999s", key);

      vigenere_decrypt(text, key); // call the function
      printf("Encrypted text: %s\n", text);
    } else {
      puts("you enter invaled number");
    }
  } else {
    puts("you enter invaled number");
  }

  return 0;
}
