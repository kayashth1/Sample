#include<iostream>
using namespace std;
// void factorial(int n, int ans){
//         if(n==0){
//             // return 1;
//             cout<<ans;
//             return;
//         }

//         // ans = (n * factorial(n-1, ans));
//         // return ans;
//         factorial(n-1, (ans * n));


// }
void print(int arr[], int n){
    for(int i = 0;i<n;i++){
        cout<<arr[i];
    }
    cout<<endl;
}

void reverse(int arr[],int l,int e){
    if(l>e){
        return;
    }
    swap(arr[l],arr[e]);
    reverse(arr,l+1,e-1);
}

int main(){

    // int n;
    // cin>>n;
    // int ans = 1;
    // factorial (n,ans);
    // cout<<ans;

    int arr[5] = {1,2,3,4,5};
    print(arr,5);
    reverse(arr,0,4);
    print(arr,5);
    return 0;
}
