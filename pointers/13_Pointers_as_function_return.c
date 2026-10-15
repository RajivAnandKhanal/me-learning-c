// function pointers

#include <stdio.h>
#include <stdlib.h>

void PrintHelloWorld() { printf("Hello World\n"); }
int *Add(int *a, int *b) {

  int *c = (int *)malloc(sizeof(int));
  *c = (*a) + (*b);

  return c;
}
int main() {

  int a = 5, b = 2;

  int *sum = Add(&a, &b);
  PrintHelloWorld();
  printf("%d", *sum);
  free(sum);  // free the aloocated memory
  sum = NULL; // avoid the dangeling pointer

  return 0;
}
