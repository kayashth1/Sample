#include <iostream>
using namespace std;

void shiftNumbers(int arr[],int size){
     for(int i=0;i<size;i++){
        for(int j=i;j<size;j++){
         if(arr[i]>arr[j]){
            swap(arr[i],arr[j]);
         }
        }
    
     }
}

void printarray(int arr[],int size){
    for(int i=0;i<size;i++){
cout<<arr[i]<<" ";
    }
}
int main(){

int arr[9] = {-12,11,-13,-5,6,-7,5,-3,-6};
   
   int n = sizeof(arr)/(sizeof(arr[0]));
    shiftNumbers(arr,n);
   printarray(arr,n);

    return 0;
}