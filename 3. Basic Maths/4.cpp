// GCD of two num (Euclidean Algorithm)

#include <bits/stdc++.h>
using namespace std;
  

int revN (int a , int b  ) {  // num1 > num2
  while (a>0 && b>0)
  {
    if (a>b) a = a%b;
    else b=b%a;
  }

  if (a ==0) return b;
  else return a;
}

int main()
{
    int num1 , num2 ;
    cout << "Write the numbers " << endl ;
    cin >> num1 >> num2;

  cout <<  revN (num1, num2);
}