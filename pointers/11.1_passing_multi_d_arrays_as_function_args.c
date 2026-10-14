#include <stdio.h>

void Funct1(int (*A)[2][2]) {
  printf("this is valid way to pass 3d array as function ageument\n");
}

void Funct2(int A[][2][2]) {
  printf("this is also valid way of passing 3d array as function argument\n");
}

int main() {
  int C[3][2][2] = {{{2, 5}, {7, 9}}, {{3, 4}, {6, 1}}, {{0, 8}, {11, 13}}};

  Funct1(C);
  Funct2(C);

  int X[4][3][2];
  printf("this X array cant be passed into either of Funct function because "
         "while passing the first number (ie 3 for C array and 4 for X array) "
         "can be different but the second and third number must be same as "
         "shown as argument of Funct2\n");
  return 0;
}
