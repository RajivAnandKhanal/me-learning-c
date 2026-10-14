// Arrays as function arguments
// see copy for theory note

#include <stdio.h>

int sumX(int A[]) {
  printf("inside the fuction sumX\n");
  printf("the size of A is %d\n", sizeof(A));
  printf("the size of A[0] is %d\n", sizeof(A[0]));
  printf("\n");
  printf("We get the size of A = 8byte because the size of integer pointer is "
         "8 bytes in 64 bit system");
  printf("\n");
  printf("\n");
}

int main() {

  int A[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0};
  printf("inside the main fuction\n");
  printf("the size of A is %d\n", sizeof(A));
  printf("the size of A[0] is %d\n", sizeof(A[8]));
  printf("\n");
  printf("We get size of A = 4bytes because the size of integer is 4 bytes in "
         "modern compiler");
  printf("\n");
  printf("\n");
  sumX(A);

  return 0;
}
