// if - else if - else

#include <iostream>
using namespace std;

int main()
{

  // step 01
  // int marks;
  // cout << "enter marks : ";
  // cin >> marks;

  // if(marks >= 90){
  //   cout << "A\n";
  // }else if(marks >= 80 && marks < 90){
  //   cout << "B\n";
  // }else{
  //   cout << "C\n";
  // }

  // step 01 (uppercase and lowercase)
  char ch;
  cout << "enter char : ";
  cin >> ch;

  if(ch >= 'A' && ch <= 'Z'){ // if(ch >= 65 && ch <= 90)
    cout << "Uppercae\n";
  }else{
    cout << "Lowercase\n"; // for lowercase a = 97 , z = 122
  }

  return 0;
}