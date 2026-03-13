class Solution {
  public:
    int getMinDiff(int arr[], int n, int k) {
        // code here
        sort(arr,arr+n);
       int mini=INT_MAX;int maxi=INT_MIN;int d=arr[n-1]-arr[0];
       for(int i=1;i<n;i++){
          if(arr[i]-k<0){continue;}
          
          mini=min(arr[0]+k,arr[i]-k);
          maxi=max(arr[i-1]+k,arr[n-1]-k);
           d=min(d,maxi-mini);
       }
       return d;
    }
};