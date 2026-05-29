// Print N to 1

#include <bits/stdc++.h>
using namespace std;
  
int cnt = 0;
void print (int n) {
    cout << n-cnt << endl;
    cnt ++;
    if (cnt <    n) print (n) ;
} 

int main()
{
    print (5);
    return 0;
}