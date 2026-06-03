// Remove Duplicates
// Self
// 9,8,8,7,6,5,4,4,4 

#include <bits/stdc++.h>
using namespace std;

void check(int arr[], int n)
{
      for (int i = 0; i < n; i++)
      {
         if (arr[i] == arr[i+1]) 
         {
            for (int k = i+1; k < n-1; k++)
            {
               arr[k] = arr[k+1] ;
            }
            n=n-1;
         }
      }
      for (int i = 0; i < n; i++)
      {
         cout << arr[i] << " " ;
      }
}
int main()
{
   int arr[] = {9,8,8,7,6,5,4,4,4};
   int n = sizeof(arr) / sizeof(arr[0]);
   check (arr, n);
   return 0;
}