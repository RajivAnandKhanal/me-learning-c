#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  int a; // goes in stack
  int *p;

  p = (int *)malloc(sizeof(
      int)); // p is now pointing to some memory in heap lets say it is 0x800
  *p = 100;  // that 0x800 is now storing the value 100

  p = (int *)malloc(
      sizeof(int)); // p is now pointing to another memory in heap lets say it
                    // is 0x400. This doesnot menans the old vale from 0x800 is
                    // vanished, it is there and need to be freed manually
  *p = 300;         // that 0x400 is now storing the value 300

  free(
      p); // the firstly allocated memory gets freed first ie 0x800 is now freed
  free(p); // now the address 0x400 is freed

  return 0;
}
