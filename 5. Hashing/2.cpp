// find no. of time any char coming in a string 
// ASCII value  concept 

#include <bits/stdc++.h>
using namespace std;

int f (char n, string s) 
{
  int hash [256] = {0};
  for (int i = 0; i < s.length() ; i++) 
  {
    hash [int (s[i])] += 1; 
  }
  return hash [n] ;
}

int main()
{
    string s = "loklokLLLlokl";
    cout << f ('L',s);

   return 0;
}