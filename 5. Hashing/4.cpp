// find no. of time any int coming in a array using map 

#include <bits/stdc++.h>
using namespace std;

int main()
{
   string s = "lokloklok" ;
   map <char , int> mpp ;

   for (int i = 0; i < s.length(); i++)
   {
      mpp [s[i]]  ++ ;
   }

   cout << mpp ['l'];
   return 0;
}