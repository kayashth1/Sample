#include <iostream>
using namespace std;
void reverseArray(int arr[], int n){
int s= 0;
int e = n-1;
while(s<e){

    swap(arr[s],arr[e]);
    s++;
    e--;
}
}
void printarray(int arr[],int size){
    for(int i=0;i<size;i++){
cout<<arr[i]<<" ";
    }
}


int main(){
int arr [5] = {1,2,3,4,5};

reverseArray(arr,5);
printarray(arr,5);

return 0;
}