#include <bits/stdc++.h>
using namespace std;

int main()
{
    int arr[9] = {1, 24, 36, 3, 18, 26, 49, 11, 14};

    for (int i = 9; i > 0 ; i--)
    {
        for (int j = 0; j < i-1; j++)
        {
            if (arr[j] > arr[j+1])
                swap(arr[j], arr[j+1]);
        }
    }

    for (int i = 0; i < 9; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}