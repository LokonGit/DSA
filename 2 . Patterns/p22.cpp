/*
*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *                       
 */

#include <bits/stdc++.h>
using namespace std;

void pattern(int n)
{
  for (int i = 1; i <= n ; i++)
  {
   for (int j = 1; j <= n ; j++)
   {
      if (i>1 && i < n && j > 1 && j < n) cout << "3" ;
      else cout << "4";
   }
   cout << endl; 
  }
}  

   int main()
   {
      pattern(7);
      return 0;
   }
