#include<iostream>
using namespace std;
/*int main(){
    int arr[9]={1,2,4,5,9,15,18,21,24};
    int n=9;
    int x=20;
    for(int i=0;i<n;i++){  // linear search algorithm is used which is not optimized
        if(arr[i]>x){
            cout<<arr[i-1];
            break;
        }
        }
    }*/

int main(){
    int arr[9]={1,2,4,5,9,15,18,21,24};
    int n=9;
    int x=12;
    bool flag=false;
    int lo=0;
    int hi=n-1;
    while(lo<=hi){
        int mid= lo+(hi-lo)/2;
        if(arr[mid]==x){
            flag=true;
            cout<<arr[mid-1];
            break;
        }
        else if(arr[mid]<x) lo=mid+1;
        else hi=mid-1;
    }
    if(flag==false) cout<<arr[hi];
}

    
