#include "eliuds_eggs.h"

int egg_count(int decimal) {
  int divided = decimal;
  int eggs = 0;

  while (divided > 0) {
    int remainder = divided % 2;
    if (remainder == 1) eggs++, divided--;
    divided /= 2;
  }

  return eggs;
}
