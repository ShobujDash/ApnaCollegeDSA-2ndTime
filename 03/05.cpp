// Loops
// For Loop

//  for( initialisation; condition; updation){

// work

// }

#include <iostream>
using namespace std;

int main()
{

  // int n = 10;
  // for (int i = 1; i <= n;  i = i+2){
  //   cout << i << endl;
  // }

  // QS. Sum of numbers from 1 to n
  // int n = 50;
  // int sum = 0;
  // for (int i = 1; i <= n; i++){
  //   sum += i;
  //   if(i == 5){
  //     break;
  //   }
  // }
  // cout << sum;

  // QS. Sum of all Odd numbers from 1 to N
  int n = 5;
  for (int i = 1; i <= n; i++)
  {
    if (i % 2 != 0)
    {
      cout << i << " ";
    }
  }

  return 0;
}