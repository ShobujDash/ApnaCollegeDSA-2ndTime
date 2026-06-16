// Unary Operators

// 1 . Increment++
// 2 . Decrement--


// loops
// a = a + 1; => a++ : kaj age , then update  ( post increment operator )
// a = a - 1; => a-- : update age , then kaj ( pre increment operator )

#include <iostream>
using namespace std;

int main(){

  int a = 10;

  int b = a++;  // kaj , update
  cout << "b = " << b << endl; //10
  cout << "a = " << a << endl; //11

  return 0;
}



