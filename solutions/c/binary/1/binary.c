#include "binary.h"

int convert(const char* binary) {
  int length = 0;
  int decimal = 0;
  int multiplier = 1;

  char *bin_ptr = (char *)binary;
  while (*bin_ptr != '\0') bin_ptr++, length++;

  for (; length > 0;length--) {
    bin_ptr--; 
    if (*bin_ptr == '1') {
      decimal += multiplier;
    } else if (*bin_ptr != '0') {
      return -1;
    }
    multiplier *= 2;
  }

  return decimal;
}
