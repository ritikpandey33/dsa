#include<iostream>
using namespace std;
int main(){
       int arr[] = {7,1,5,3,6,4};
        int n=sizeof(arr)/sizeof(arr[0]);
        int current_min=0;
        int global_min=0;
        int current_idx=0;
        int idx=0;
        for(int i=0;i<n;i++){
            if(arr[i]<=arr[i+1]){
                current_min=arr[i];
                current_idx=i;
            }
            else{
                current_min=arr[i+1];
                current_idx=i+1;
            }
            global_min=min(current_min,global_min);
            if(current_min<global_min) idx=current_idx;
            else idx=current_idx-1;
        }
        cout<<global_min;
        cout<<endl;
        cout<<idx;
}