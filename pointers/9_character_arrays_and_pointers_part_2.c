#include <stdio.h>
// character arrays and pointers part 2

void print(char *c) {
  c[0] = 'A';
  int i = 0;
  while (c[i] != '\0') {
    printf("%c", c[i]);
    i++;
  }
  printf("\n");
}

void read(const char *c) {
  // c[0]='H'; -> this line will throw error because after using const the input
  // argument we provide in function becomes read only
  int i = 0;
  while (*c != '\0') {
    printf("%c", c[i]);
    c++;
  }
  printf("\n");
}

int main() {
  char c[10] = "Hello";
  read(c);
  print(c); // after calling function since call by refrence is happening the
            // value of c[0] is sctually changed in main function so when we
            // call read() again after calling print() we get the updated c[0]
            // value
  read(c);
  return 0;
}
