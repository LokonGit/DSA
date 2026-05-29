// Print factorial of N 

#include <bits/stdc++.h>
using namespace std;
  
int cnt = 1;
int sum = 1;
void summ (int n) {
    sum *= cnt;
    cnt ++;
    if (cnt <= n)  summ (n);
    else cout << "factorial of " << n << " is " << sum;
} 

int main()
{
    summ (0);
    return 0;
}