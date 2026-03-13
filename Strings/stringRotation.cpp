#include <algorithm>
#include <iostream>
#include <string>
 using namespace std ;
 
bool checkRotation(string S, string P){
if(S.length()!= P.length()){
    return 0;
}
else{
    int s1 = 0;
    int l2 = 0;
    int l1 = S.length() -1;
    int s2 = P.length() -1;

    // cout<<S[0]<<P[s2];
    // cout<<l1<<s2;

     while(s1<=l1 && s2>=0 ){
        if(S[s1]==P[s2]){
            s1++;
            s2--;
        }
        else{
            return 0;
        }
     }
return 1;


}

}

using namespace std;
int main(){
  string s1 = "ABCFE";
  string s2 = "EDCBA";
  bool ans = checkRotation(s1,s2);
  cout<<ans<<endl;



    return 0;
}