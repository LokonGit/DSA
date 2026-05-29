// Fibonaci series
// 0 1 1 2 3 5 8 13 21 34 55
// 0 1 2 3 4 5 6 7  8   9 10

// kehdena .. khud se krliya he :)

#include <bits/stdc++.h>
using namespace std;

int f (int n) 
{
  if (n<=1) return n;
   else return f(n-1) + f(n-2);
}

int main()
{
  cout << f(9);
   return 0;
}