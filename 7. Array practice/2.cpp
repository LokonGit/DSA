// Second highest element in an array
// Self
// 1 3 2 7 6 9

#include <bits/stdc++.h>
using namespace std;

int first_large = INT_MIN;
int sec_large = INT_MIN;

void high(int arr[],int n)
{
   for (int i = 0; i < n; i++)
   {
      if (arr[i] > first_large)
      {
         sec_large = first_large;
         first_large = arr[i] ;
      }
      else if (arr[i] > sec_large && arr[i] != first_large)
      {
         sec_large= arr[i] ;
      }
   }

   cout << "First largest is " << first_large << endl << "Second largest is " << sec_large ;
}
int main()
{
   int arr[9] = {1, 24, 3600, 3, 18, 26, 49, 11, 14};
      int n = sizeof(arr) / sizeof(arr[0]);
   high (arr , n) ;
   return 0;
}