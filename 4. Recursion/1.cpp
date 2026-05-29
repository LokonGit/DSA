// Print name 5 times 

#include <bits/stdc++.h>
using namespace std;
  
int cnt = 1;
void print (string name , int n) {
    cout << name << cnt << endl;
    cnt ++;
    if (cnt <= n) print (name,n) ;
} 

int main()
{
    print ("Lokesh",5);
    return 0;
}