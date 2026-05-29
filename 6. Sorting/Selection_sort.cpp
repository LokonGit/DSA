#include <bits/stdc++.h>
using namespace std;

int main()
{
   int arr [9] = {1,24,36,3,18,26,49,11,14} ;

   for (int i = 0; i < 9; i++)
   {
    for (int j = i; j < 9; j++)
    {
        if (arr[i] > arr[j]) swap (arr[i], arr [j]) ;
    }
   }

   for (int i = 0; i < 9; i++)
   {
    cout << arr [i] << " " ;
   }
   
   return 0;
}