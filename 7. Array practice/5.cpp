// Rotate Array
// Self
// 9,8,8,7,6,5,4,4,4 // n=9

#include <bits/stdc++.h>
using namespace std;

void rotate(int arr[], int n, int k, string r)
{
   int tarr[n] = {0};
   if (r == "left")
   {
      tarr[n - 1] = arr[0];
      for (int i = 0; i < n - 1; i++)
      {
         tarr[i] = arr[i + 1];
      }
     if (k > 1)
      {
         k = k - 1;
         rotate(tarr, n, k, r);
      }
      else
      {
         for (int i = 0; i < n; i++)
         {
            cout << tarr[i] << " ";
         }
      }
   }

   if (r == "right")
   {
      tarr[0] = arr[n - 1];
      for (int i = 1; i < n; i++)
      {
         tarr[i] = arr[i - 1];
      }
      if (k > 1)
      {
         k = k - 1;
         rotate(tarr, n, k, r);
      }
      else
      {
         for (int i = 0; i < n; i++)
         {
            cout << tarr[i] << " ";
         }
      }
   }
}
int main()
{
   int arr[] = {1, 2, 3, 4, 5, 6, 7};
   int n = sizeof(arr) / sizeof(arr[0]);
   rotate(arr, n, 2, "left");
   return 0;
}