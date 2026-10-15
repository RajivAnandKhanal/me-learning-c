#include <stdio.h>
#include <stdlib.h>

void printfunction(int *A, int n) {
  for (int i = 0; i < n; i++) {
    printf("%d ", A[i]);
    // printf("%d ", B[i]);
  }
}

int main() {
  int size;
  printf("enter size of array\n");
  scanf("%d", &size);

  int *A = (int *)malloc(size * sizeof(int)); // using malloc
  //
  int *B = (int *)calloc(size, sizeof(int)); // using calloc

  printfunction(A, size);
  printf("just used malloc, and nothing is initilized in memory\n");

  printfunction(B, size);
  printf("just used calloc and nothing is initilized in memory\n");
  printf("we can see calloc is setting the allcated value to zero\nbut malloc "
         "might be gving 0 as well but the 0 from calloc is turely initilized "
         "value "
         "but 0 from malloc is garbage 0byte value\n");

  for (int i = 0; i < size; i++) {
    A[i] = i + 1;
    B[i] = i + 1;
  }

  printf("\n");
  printfunction(A, size);
  printf("after the value is initilized in malloc\n");

  printf("\n");
  printfunction(B, size);
  printf("after the value is initilized in calloc\n");

  free(A);
  free(B);
  return 0;
}
