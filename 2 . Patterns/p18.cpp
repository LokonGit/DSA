/*
D
C D
B C D
A B C D
 */

#include <bits/stdc++.h>
using namespace std;

void pattern(int n)
{
   int counter = 65;
   int r = counter + n; 

   for (int i = 1; i <= n; i++)
   {
      r = r-i; 
      for (int j = 1; j <= i; j++)
      {
         cout << char(r) ;
         r++;
      }

      cout << endl;
   }
}

int main()
{
   pattern(4);
   return 0;
}
