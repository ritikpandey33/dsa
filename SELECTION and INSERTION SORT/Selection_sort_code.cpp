#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int arr[]={5,30,1,-4,3};
    int n=5;
    for(int ele:arr){
        cout<<ele<<" ";
    }
    cout<<endl;
    
    //selection sort
    for(int i=0;i<n-1;i++){
        int min=INT_MAX;
        int idx=-1;
        for(int j=i;j<n;j++){
            if(arr[j]<min){
                min=arr[j];
                idx=j;
            }
        }
        swap(arr[i],arr[idx]);
    }
    cout<<endl;
    for(int ele:arr){
        cout<<ele<<" ";
    }
}