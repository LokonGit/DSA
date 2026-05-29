/*
A B C D 
A B C 
A B 
A 
 */

#include <bits/stdc++.h>
using namespace std;

void pattern (int n ) 
{
   for (int i = n; i>=0 ; i--) 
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
