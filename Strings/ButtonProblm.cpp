#include <iostream>
#include <string>
using namespace std;

int main() {
    string S;
    cin >> S;
    int ans = 0;
    int cnt = 0;
int n = S.length();

for(int i = n - 1;i>=0;i--){

    int s = S[i] - '0';
    s = s - cnt;
    if(s < 0){
        s = 10 + s;
    }
   
int temp = s - 0;
   cnt += temp;
  if(cnt >= 10){
    cnt = cnt%10;
  }
    ans += temp;
    ans++;
}

    cout << ans << endl;
    return 0;
}
