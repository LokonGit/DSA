// check if number is prime or not 

#include <bits/stdc++.h>
using namespace std;
  

void revN (int a) {  
  int counter = 0;
   for (int i = a; i >= 1 ; i--)
   { 
    if (a%i == 0) counter ++; 
   }
   
   if (counter == 2) cout << "Given number is prime";
   else cout << "Not Prime" ;
}

int main()
{
    int num1 , num2 ;
    cout << "Write the numbers " << endl ;
    cin >> num1;

  revN (num1);
}