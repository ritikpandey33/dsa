#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int size_arr = sizeof(arr)/sizeof(arr[0]);//size_arr means no of elements in array
    cout<<size_arr;
}