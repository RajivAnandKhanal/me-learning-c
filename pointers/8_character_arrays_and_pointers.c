// character arrays and pointers

#include <stdio.h>

int main() {
  char c1[] = "Hello";
  char *c2;
  c2 = c1; // this is possible since the name of array returns the address of
           // 1st element of array and that address can be stored in new
           // character pointer
  // now the c1 character array can be accessed via c2

  printf("c2[1] = %c\n", c2[1]);
  printf("c1[1] = %c\n", c1[1]);

  c2[1] = 'X';
  printf("after c2[1] = X, actually updates the value at c1[1] \n");
  printf("c1[1] = %c\n", c2[1]);
  printf("\n");
  printf("*(c2 + 1) = %c\n", *(c2 + 1));
  // basically *(c2 + 1) is same as c2[1], mentioned in pointers_and_arrays.c
  // c1 is a character array but c2 is character pointer
  printf("c2 = %p\n", c2);
  printf("c2 + 1 = %p\n", c2 + 1);
  printf("*(c2 + 1) = %c\n", *(c2 + 1));
  // this is acceptable for c1 because c1 (ie name of pointer returns address)
  printf("\n");
  printf("c1 = %p\n", c1);
  printf("(c1 + 1) = %p\n", (c1 + 1));
  printf("*(c1 + 1) = %c \n", *(c1 + 1));
  printf("\n");
  printf("we can perform the opertions like adding and derefrencing in c1 too "
         "because c1 returns an address\nbut reassigning that address is not "
         "valid check 8.1_character_arrays_and_pointers.c\n");
  return 0;
}
