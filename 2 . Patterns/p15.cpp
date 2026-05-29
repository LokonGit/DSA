/*
A 
A B 
A B C 
A B C D 
 */

#include <bits/stdc++.h>
using namespace std;

void pattern (int n ) 
{
   for (int i = 1; i<=n ; i++) 
   {
      int counter = 65;
      for (int j = 1 ; j <= i ; j++ )
      {
          cout << char (counter) << " " ;
          counter ++ ;
      }
      cout << endl;
   } 
}

int main()
{
  pattern (4) ;
   return 0;
}
