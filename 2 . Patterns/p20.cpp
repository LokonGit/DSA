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
   for (int i = 1; i <= n; i++)
   {
      int k ;
      if (i<= n/2) k =  i ; 
      else k = n -i ;
      for (int j = 1; j <= n; j++)
      {
         if (j > k && j < (n-k+1))
         {
            cout << " ";
         }
         else cout << "*";
      }
      cout << endl;
   }

}  

   int main()
   {
      pattern(10);
      return 0;
   }
