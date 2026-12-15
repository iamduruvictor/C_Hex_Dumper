// Add parameter to main function
// create a buffer array, counter for fread
// create a loop that reads the file and copy it byte by byte to the buffer
// print the base address
// create a loop that prints the hex number
// create a loop that checks if the ASCII Character is printable and prints it
// close the file

#include <ctype.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 16
#define COUNTOF(arr) (sizeof(arr) / sizeof(*(arr + 0)))
#define PADDING (16 - byte_len)

int main(int argc, char *argv[]) {

  unsigned char Buffer[BUFFER_SIZE];
  size_t byte_len, i, offset = 0;
  FILE *fp;

  if (argc == 1) { // check argument
    printf("Error: Pass a binary/image!.\n");
    exit(EXIT_FAILURE);
  }

  fp = fopen(*(argv + 1), "rb"); // open the file
  if (fp == NULL) {              // check for null pointer
    printf("Error: %s File can't open\n", argv[1]);
    exit(EXIT_FAILURE);
  }

  while ((byte_len = fread(Buffer, sizeof(*Buffer), COUNTOF(Buffer), fp)) >
         0) { // read the file into buffer

    printf("%08zx: ", offset);

    printf("\033[36m"); // colour hex with cyan

    for (i = 0; i < byte_len; i++) {
      printf("%02x", *(Buffer + i)); // print the offset of the bytes
      if ((i % 2) != 0) {            // pair the bytes in twos
        printf(" ");
      }
    }

    printf("\033[0m"); // reset the colour to default

    if (byte_len < 16) {         // check if fread was less than 16 byte
      if ((byte_len % 2) != 0) { // check if the last byte was single
        printf(" ");
      }
      for (i = 0; i < PADDING; i++) {
        printf("  ");       // pad the incomplete line with empty space
        if ((i % 2) != 0) { // pair the empty spaces in twos
          printf(" ");
        }
      }
    }

    printf("\033[33m"); // colour character with yellow
    printf(" ");        // create a space between hex and character

    for (i = 0; i < byte_len; i++) {
      if (isprint(*(Buffer + i))) { // check if character is printable
        printf("%c", *(Buffer + i));
      } else {
        printf("."); // if no substitute it with '.'
      }
    }

    printf("\033[0m"); // reset to default colour
    //

    offset += byte_len; // keep track of the bytes offset

    printf("\n");
  }

  fclose(fp); // close the file

  return 0;
}
