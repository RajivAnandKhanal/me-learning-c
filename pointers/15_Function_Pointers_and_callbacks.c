#include <stdio.h>

void helllo_function() { printf("hello\n"); }

void lol(void (*arg)()) // function poniter as argument, now what ever the
                        // address is passed it would be the address of function
                        // with zero argument and viod return type
{
  arg(); // callback function that arg() points
}

int main() {
  void (*ptr)() =
      helllo_function; // function pointer declaration, since name of function
                       // returns address of first instruction of function, and
                       // we are defining a pointer vairbale that is able to
                       // hold that address, the pointer vairbale must be in
                       // same return type and follows same argument structure
                       // as the function
  lol(ptr); // calling function lol by passing a function pointer, this will
            // cause the address ptr is holding to be passed as argument to
            // lol() function, lol() function then calls that address(ptr -> arg
            // [ptr is mapped to arg]) which leads to helllo_function() being
            // called since the address of helllo_function() was stored in ptr

  lol(helllo_function); // this line is same as above two line, reason -> name
                        // of function returns address of first instruction of
                        // function, lol() function is taking a function
                        // pointer as argument, since the type of function
                        // pointer lol() function taking as argument is same as
                        // helllo_function and the kind of address
                        // "helllo_function"'s' name is returning is same as the
                        // argument of lol() function
  return 0;
}

// when refrence to a function (eg: st_func() ) is passed to another function
// (eg: nd_func() ) then  this another function (nd_func()) can callback to
// fisrt(st_func()) function and this fisrt (st_func()) is called callback
// function because fisrt(st_func()) function can be called back by
// another(nd_func()) function via refrence/function pointer of fisrt
// (st_func())function
