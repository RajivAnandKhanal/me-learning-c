#include <stdio.h>
#include <stdlib.h>

int compare(int a, int b) {
  if (a > b)
    return 1;
  else
    return -1;
}

int absoulte_compare(int a, int b) {
  if (abs(a) > abs(b))
    return 1;
  return -1;
}

void Bubble_Sort(int *Arr, int num, int (*compare_func)(int, int)) {
  int i, j, temp;

  for (i = 0; i < num; i++) {
    for (j = 0; j < num - 1; j++) {
      if (compare_func(Arr[0], Arr[j + 1] > 0)) {
        temp = Arr[j];
        Arr[j] = Arr[j + 1];
        Arr[j + 1] = temp;
      }
    }
  }
}

int main() {
#include <stdlib.h>
  int i, B[] = {100, 1, 21, 112, 12, 4, 5, -30, -60, -8, 7, 6, -11, -41, 3, 14},
         A[] = {100, 1, 21, 112, 12, 4, 5, 30, 60, 8, 7, 6, 11, 41, 3, 14};
  Bubble_Sort(A, 16, compare);
  // printf("\n");
  Bubble_Sort(B, 16, absoulte_compare);

  for (i = 0; i < 16; i++)
    printf("%d\t", A[i]);

  printf("\n");
  for (i = 0; i < 16; i++)
    printf("%d\t", B[i]);
  return 0;
}
