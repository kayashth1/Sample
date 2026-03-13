#include <bits/stdc++.h>
using namespace std;

class Heap{
    private:
    vector<int> vec;

    public:

    void heapify(int i){

        int l  = (2*i + 1);
        int r = (2*i + 2);
        int t = i;
        while(l < vec.size() && vec[l]> vec[t]){
            t = l;
        }
        while( r < vec.size() && vec[r]>vec[t]){
            t = r;
        }
        if (t!= i) {
        swap(vec[i], vec[t]);
        heapify(t);
    }
    }

    void push(int k){
        vec.push_back(k);
        
       int i = vec.size() - 1;
       while(i != 0 && vec[i]>vec[(i-1)/2]){
        swap(vec[i],vec[(i-1)/2]);
        i = (i-1)/2;
       }
    }
    int top(){
        // cout<<"hello";
        return vec[0];
    }
    void pop(){
        if(vec.size() == 0) return;
        swap(vec[0],vec[vec.size() - 1]);
        vec.pop_back();
        heapify(0);

    }
    bool isEmpty(){
        return vec.size() == 0;
    }

};

int main() {
int t = 1;
// cin>>t;
while(t--) {

Heap h;
h.push(3);
h.push(9);
h.push(12);
h.push(18);
h.push(14);
h.pop();
h.pop();
h.pop();
h.pop();

cout<<h.top();



}
  return 0;
}