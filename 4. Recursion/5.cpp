// Reversal of array

#include <bits/stdc++.h>
using namespace std;

void rev (int s, int arr[], int n) {
  if (s <= n/2)
  {
    swap (arr[s], arr[n-s-1]) ;
    rev (s+1, arr , n) ;
  }
  else 
  {
    for (int k = 0; k < n; k++)
    {
        cout << arr[k] << " ";
    }
  }
   
} 

int main()
{
   int arr [] = {1,2,3,4,5,6,7};
     int n = sizeof (arr)/sizeof(arr[0]);
    rev (0,arr,n);
    return 0;
}