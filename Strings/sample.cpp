#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
 using namespace std ;

 int main(){

 string s = "hello";
  s += s[0];
 s.erase(s.begin());
 cout<<s;

    return 0;
 }