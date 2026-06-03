// Given an array, and an element num the task is to find if num is present in the given array or not. If present print the index of the element or print -1.
// self
#include <bits/stdc++.h>
using namespace std;

void search(int arr[], int n, int k)
{
    cout << "Present at index " ;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == k)
        {
            cout << i << " " ;
        }
        else cout << "-1" << " " ;
    }
}

int main()
{
    int arr[] = {0, 4, 0, 2, 9, 6, 7, 0, 6, 7, 0, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    search(arr, n , 90 );
    return 0;
}