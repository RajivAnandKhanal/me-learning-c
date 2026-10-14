#include <stdio.h>

void print(char ar[]) {
  // when array passing as argument => char ar[] and char* ar => same =>
  // check 7.1

  int i = 0;
  while (*ar != '\0') {
    printf("%c", ar[i]);
    ar++;
  }
  printf("\n");
}

int main() {
  char arr[21] = "hello world";

  print(arr);

  return 0;
}
