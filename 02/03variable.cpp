// variables

//  containers to store data


// single digit = 1 bit
// 8 bits = 1 Byte 

// Data Types
// Primitve Data Types
// 1. int      4 bytes
// 2. char     1 bytes
// 3. float    4 bytes
// 4. bool     1 bytes
// 5.double    8 bytes

// ASCII Value
// A = 65

// a = 97






#include <iostream>
using namespace std;

int main(){

  int age = 25;
  char grade = 'a';
  float PI = 3.1416;

  bool isSafe = true; // true -> 1 & false -> 0

  cout << "age : " << age << endl;
  cout << "Size : " << sizeof(age) << " bites" << endl;

  return 0;
}