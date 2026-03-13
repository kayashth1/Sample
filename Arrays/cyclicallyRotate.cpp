#include <iostream>
using namespace std;

void rotate(int arr[], int n)
{
    int temp;
    temp = arr[n-1];
    for(int i = n-1;i>=0;i--){
        if(i!=0){
            arr[i]=arr[i-1];
        }
        else{
            
            arr[0] = temp;
        } 
        
    }
    
    
}