// 2 3 4 3 4 2 5 1 
// No of times any element coming in array 

#include <bits/stdc++.h>
using namespace std;

int f (int n, int arr[], int k) 
{
  int hash [10] = {0};
  for (int i = 0; i < k ; i++)
  {
    hash [arr[i]] += 1; 
  }
  return hash [n] ;
}

int main()
{
    int arr [] = {2,3,2,2,3,1,5} ;
    cout << f (2, arr , 7);

   return 0;
}