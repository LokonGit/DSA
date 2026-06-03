// Check whether array is sorted or not
// Self
//

#include <bits/stdc++.h>
using namespace std;

void check(int arr[], int n)
{
   if (arr[1] < arr[0])
   {
      for (int i = 1; i < n; i++)
      {
         if (arr[i] > arr[i - 1]) 
         { cout << "not " ;
          break ;
         }
      }
      cout << "Sorted! " ;
   }
   if (arr[1] > arr[0])
   {
      for (int i = 1; i < n; i++)
      {
         if (arr[i] < arr[i - 1]) 
         { cout << "not " ;
          break ;
         }
      }
      cout << "Sorted! " ;
   }
}
int main()
{
   int arr[] = {9,8,5,409,2,1,};
   int n = sizeof(arr) / sizeof(arr[0]);
   check (arr, n);
   return 0;
}