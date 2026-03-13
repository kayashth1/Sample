#include <iostream>
using namespace std;

void findNum(int arr[],int size){
for(int i=0;i<size;i++){
    for(int j=i;j<size;j++){
        if(arr[i]>arr[j]){
            swap(arr[i],arr[j]);
        }
    }
}
}
void printarray(int arr[],int size){
    cout<<"Maximum No. is "<<arr[size-1]<<endl;
    cout<<"Minimum No. is "<<arr[0];
}


int main(){

    int arr[6] = {2,5,1,34,13,7};
    int n = sizeof(arr)/(sizeof(arr[0]));
    findNum(arr,n);
   printarray(arr,n);
return 0;
}