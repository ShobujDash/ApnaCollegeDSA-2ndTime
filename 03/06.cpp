// Loops
// do while loop

// do{

//  work

// }while(condition);

#include <iostream>
using namespace std;

int main()
{

  // int n = 10;
  // int i = 1;
  // do{
  //   cout <<  i << endl;
  //   i++;

  // } while (i <= n);

  // QS. Check if a number is prime or not
  int n =  19;
  bool isPrime = true;
  for (int i = 2; i * i <= n ; i++)
  {
    if (n % i == 0)
    {
      isPrime = false;
      break;
    }
  }

  if (isPrime == true)
  {

    cout << "Prime Number" << endl;
  }
  else
  {

    cout << "Non Prime No" << endl;
  }

  return 0;
}