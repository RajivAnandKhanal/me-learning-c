#include <stdio.h>

int main() {

  char ch[] = "world";

  char *ch_ptr;

  ch_ptr = ch;

  printf("ch_ptr = %p\n", ch_ptr);

  ch_ptr = ch_ptr + 1;
  printf("ch_ptr = ch_ptr + 1 = %p\n", ch_ptr);

  printf(
      "ch = ch + 1 = returns error \nbecuase its like assigning new "
      "starting address to the array that is already stored some where else\n");

  return 0;
}
