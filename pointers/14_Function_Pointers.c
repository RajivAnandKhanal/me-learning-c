// function pointers

#include <stdio.h>

int Add(int a, int b) { return a + b; }

int main() {
  int (*p)(int, int); // function pointer declaration
  // (*p) is the declaration and naming the pointer and (int,int) is the
  // argument types of the function to which this pointer will point
  p = &Add; // now we can execute the function via `p`
  int c = (*p)(2, 3);
  // (*p) -> derefrencing the pointer to get the function and
  // (2,3) -> the argument for the function
  printf("%d\n", c);

  // same thing with differnt method
  int (*p2)(int, int);
  p2 = Add;
  int d;
  d = p2(2, 5);
  printf("%d", d);
  printf("\n");

  return 0;
}
