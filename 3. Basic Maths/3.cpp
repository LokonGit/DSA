// Reverse the nnumber

#include <bits/stdc++.h>
using namespace std;
  

int revN (int num) {
    int revN = 0;                          // 8
    while (num > 0) {
     int rem = num %10;
     num = num /10;
     revN = (revN * 10) + rem;
    } 
   return revN;
}

int main()
{
    int num;
    cout << "Write the numbers " << endl ;
    cin >> num;

    if (revN (num) == num) cout << "Palindrome Number " ;
    else cout << "Not a Palindrome Number " ;
    return 0;
}