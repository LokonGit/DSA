// find no. of time any int coming in a array using map 

#include <bits/stdc++.h>
using namespace std;

int main()
{
   int arr [9] = {1,2,3,3,2,2,2,2,2} ;
   map <int , int> mpp ;

   for (int i = 0; i < 6; i++)
   {
      mpp [arr [i]]  ++ ;
   }

   cout << mpp [2];
   return 0;
}