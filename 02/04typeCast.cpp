// Type Casting
// converting data from one type to another
// 1 . Conversion(implicit) = small -> big
// 2 . casting(Explicit)    = big -> small

#include <iostream>
using namespace std;

int main(){

  // converstion
  int grade = 'a'; // 97

  int value = grade;
  cout << value << endl;

  //  casting
  double price = 100.99;

  int newPrice = (int)price;

  cout << "price  : " << price << endl;
  cout << "new price  : " << newPrice << endl;

  return 0;
}