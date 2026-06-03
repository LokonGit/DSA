    // move all the zeros in the array to the end of the array
    // self
    #include <bits/stdc++.h>
    using namespace std;

    int counter = 0;
    void sep_zero(int arr[], int n)
    {
        for (int i = 0; i < n; i++)
        {
            if (arr[i] == 0)
            {
                for (int k = i + 1; k < n; k++)
                {
                    if (arr[k] != 0)
                    {
                        swap(arr[i], arr[k]);
                        i++;
                    }
                }
            }
        }

        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
    }

    int main()
    {
        int arr[] = {0, 4, 0, 2, 9, 6, 7, 0, 6, 7, 0, 5};
        int n = sizeof(arr) / sizeof(arr[0]);
        sep_zero(arr, n);
        return 0;
    }