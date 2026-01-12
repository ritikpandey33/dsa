#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,2,2,3,3,3,3,3,4,4,5,5,9};
    int n=13;
    int x=3;
    int lo=0;
    int hi=n-1;
    bool flag= false;
    while(lo<=hi){
        int mid=lo +(hi-lo)/2;
        if(arr[mid]==x){
            hi=mid-1;
        }
        else if(arr[mid]<x) lo=mid+1;
        else hi=mid-1;
    }
    if(lo>=n || arr[lo]!=x){
        return -1;
    }
    else cout<<lo;
}