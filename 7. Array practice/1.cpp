// Highest element in an array
// Self 

#include <bits/stdc++.h>
using namespace std;

int main()
{
   int arr [9] = {1,24,36,3,18,26,49,11,14} ;
    int n = sizeof (arr)/sizeof(arr[0]);

   int high = 0;
   for (int i = 0; i < n ; i++)
   {
    if (arr [i] > high) high = arr [i]; 
   }
   
   cout << "The highest number in array is " << high ;  
   return 0;
}