//  Given two sorted arrays, arr1, and arr2 of size n and m. Find the union of two sorted arrays.
#include <bits/stdc++.h>
using namespace std;

  vector<int> FindUnion(int arr1[], int arr2[], int n, int m) {
        map <int , int> freq ;
        vector <int> Union ;

        for (int i = 0; i < n; i++)
        {
            freq[arr1[i]] ++ ;
        }
        for (int i = 0; i < m; i++)
        {
            freq[arr2[i]] ++ ;
        }

        for(auto &it : freq )
        {
            Union.push_back(it.first) ;
        } 

        return Union ; 
    }
int main()
{
    int arr1[] = {1, 2, 3, 3, 4};
    int arr2[] = {3, 2, 4, 39, 4};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    vector <int> Union=  FindUnion(arr1,  arr2,   n1,  n2) ; 
    for (auto &it : Union) 
    {
        cout << it << " " ;
    }
    return 0;
}