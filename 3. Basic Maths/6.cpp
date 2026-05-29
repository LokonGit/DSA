// Armstong Number check => ex:  1634 ==> 1^3 + 6^3 + 3^3 + 4^3 = 1634

#include <bits/stdc++.h>
using namespace std;
  

void revN (int a) {  
   for (int i = a; i >= 1 ; i--)
   { 
    if (a%i == 0) cout << i << endl; 
   }
   
}

int main()
{
    int num1 , num2 ;
    cout << "Write the numbers " << endl ;
    cin >> num1;

  revN (num1);
}