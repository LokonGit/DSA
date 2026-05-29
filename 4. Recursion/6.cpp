// Check string is palindrome or not 

#include <bits/stdc++.h>
using namespace std;

void rev (int i ,string s) {

   int n = s.length();
   if (i<=n/2) 
   {
      if (s[i] == s[n-i-1] ) rev (i+1, s);
      else cout << "Not Palindrome" ;
   }
   else cout << "Yes Palindrome" ;

} 

int main()
{
  string arr = "lokiuyt" ;
    rev (0,arr);   
    return 0;
}