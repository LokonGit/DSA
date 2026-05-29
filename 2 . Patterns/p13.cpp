/*
1
2 3 
4 5 6
7 8 9 10
11 12 13 14
 */

#include <bits/stdc++.h>
using namespace std;

void pattern (int n ) 
{
   int counter = 1;
   for (int i = 1; i<=n ; i++) 
   {
      for (int j = 1 ; j <= i ; j++ )
      {
          cout << counter << " " ;
          counter ++ ;
      }
      cout << endl;
   } 
}

int main()
{
  pattern (5) ;
   return 0;
}
