// Armstong Number check => ex:  1634 ==> 1^3 + 6^3 + 3^3 + 4^3 = 1634

#include <bits/stdc++.h>
using namespace std;
  

void revN (int a) {  
    int org = a;
    int sum =0; 
  while (org>0)
  {
    int rem = org % 10;
      sum = sum + (rem * rem * rem);
    org = org/10;
  }
  // cout << sum ;
   if (sum == a ) cout << "Yes, It's Armstrong Number";
   else cout << "Nope" ;
}

int main()
{
    int num1 , num2 ;
    cout << "Write the numbers " << endl ;
    cin >> num1;

  revN (num1);
}