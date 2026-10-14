// pointers and 3 dimensions array
// the dimensions in array can go as many as we want
// int a [2][3]...[n];
// the limitation depends upon compiler and memory limits
// so the pratical limit is usually memory not the number of dimensions

#include <stdio.h>

int main() {

  int C[3][2][2] = {{{1, 2}, {3, 4}}, {{5, 6}, {7, 8}}, {{9, 10}, {11, 12}}};

  printf("C=%d\n*C=%d\nC[0]=%d\n&C[0][0]=%d\n", C, *C, C[0], &C[0][0]);
  printf("*(C[0]+[0]+1)=%d\n", *(C[0][0] + 1));
  return 0;
}
