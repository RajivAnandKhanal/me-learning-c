// pointers and arrays

#include <stdio.h>

int main() {

  int arr[] = {0, 9, 8, 7, 6, 5, 4, 3, 2, 1};
  printf("arr        = %p\n", arr);
  printf("&arr       = %p\n", &arr);
  printf("&arr[0]    = %p\n", &arr[0]);
  printf("&arr[1]    = %p\n", &arr[1]);
  printf("arr[0]     = %d\n", arr[0]);
  printf("arr[1]     = %d\n", arr[1]);
  printf("*arr       = %d\n", *arr);
  printf("(*arr) + 1 = %d\n", (*arr) + 1); // derefrencing and adding 1 to the
                                           // value we got after derefrencing
  printf(
      "*(arr + 1) = %d\n",
      *(arr + 1)); // adding 1 [ie 4byte ( since integer array )] to the address
                   // returned by arr and derefrencing the new address

  return 0;
}
