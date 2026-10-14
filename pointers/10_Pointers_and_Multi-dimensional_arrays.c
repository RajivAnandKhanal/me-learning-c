// Pointers_and_Multi-dimensional_arrays

#include <stdio.h>

int main() {
  int x = 0;

  int B[2][3] = {{10, 20, 30}, {40, 50, 60}};
  int (*p)[3] = B;
  // p is pointer to array of 3 integers

  // B[0] -> address of first row--> address same as B[0][0]
  // B[0][0] -> address of first element of first row -> address same as B[0]

  printf("B           = %p\n",
         B); // B gets converted to &B[0], since name of array returns address
             // of first element of array, but in this case B[0] returns address
             // of 1st row because it is 2d array
  printf("&B[0]       = %p\n", &B[0]); // returns address of entire row 0
  printf("\n");
  printf(
      "*B          = %p\n",
      *B); // here B gets converted into &B[0] and adding * inforntof it makes
           // *&B[0], but we know that *& cancels each other and the final
           // result would be B[0] ie address of 1st row
  // Point to remember B[0] actually later returns the address of B[0][0] so one
  // more derefrencing ie *(*B) actually gives the value at B[0][0]
  printf("B[0]        = %p\n",
         B[0]); // B[0] is actucally returning all three elements of B[0] ie
                // B[0][0], B[0][1], B[0][2]. But B[0] is also name of array so
                // according to rule of: array name returns address of its 1st
                // element, B[0] actually returns address of B[0][0] but c
                // compiler knows where to look for other elements of B[0]
  printf("&B[0][0]    = %p\n", &B[0][0]); // returns address of 1st intger
  printf("\n");
  printf("B + 1       = %p\n",
         B + 1); // Move forward by one row. ie &B[1], actually it addes (4*3)
                 // byte to B ( ie &B[0]) which gives address of B[1], it is
                 // adding 12 byte because 1 row is 12 byte in B
  printf("&B[1]       = %p\n", &B[1]); // gives the address of B[1] ie row 1
  printf("\n");
  printf("*(B+1)      = %p\n",
         *(B + 1)); // adds (4 btyes * 3 elements of each row = 12 bytes) 1 row
                    // bytes value ie 12 byte to the address returned by B. In
                    // result after adding we get the address of B[1] ie the
                    // *(B+1) is actually converted into B[1]
  printf("B[1]        = %p\n", B[1]);     // returns address of B[1]
  printf("&B[1][0]    = %p\n", &B[1][0]); // returns address of B[1][0]
  printf("\n");
  printf("*(B+1)+2    = %p\n",
         *(B + 1) +
             2); // *(B+1) is actually B[1] so adding 2 adds (4*2) 8bytes to the
                 // address of B[1]. Here important point to remember the 1 that
                 // is being added to B actually carries 4*3 bytes (4 byte of
                 // each 3 elements in a row) but the 2 carries 4*2 bytes ie
                 // because 1 is actually being added to int* that is returning
                 // address of array with 3 elements (B[0]), which later returns
                 // after 1 being added, address of B[1][0] and at this aaddress
                 // is where 2 is being added ie to int* that is returing
                 // address of B[1][0]
  printf("B[1]+2      = %p\n",
         B[1] + 2); // B[1] returns address of B[1][0] and adding 2 menas adding
                    // (4*2)bytes to B[1][0]
  printf(
      "&B[1][2]    = %p\n",
      &B[1][2]); // address of 2nd row 3rd element: counting starts from 0 lol
  printf("\n");
  printf("*(*B+1)     = %d\n",
         *(*B + 1)); // *B is returing address of B[0] since B is returning
                     // &B[0] and *&B[0] is B[0] and this B[0] returns B[0][0]
                     // address so adding 1 to B[0][0] simply adds (4*1)bytes to
                     // pointer retuned by B[0][0]. In result we get B[0][1] so
                     // final derefrencing leads to that element retuned by
                     // pointer B[0][1] ie 20 in this case
  return 0;
}
