// Print sum of N to 1

#include <bits/stdc++.h>
using namespace std;
  
int cnt = 1;
int sum = 0;
void summ (int n) {
    sum += cnt;
    cnt ++;
    if (cnt <= n)  summ (n);
    else cout << "factorial is " << sum;
} 

int main()
{
    summ (7);
    return 0;
}