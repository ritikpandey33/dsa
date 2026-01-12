#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"enter number you want to search :";
    cin>>x;
    bool flag= false;
    for(int i=0;i<n;i++){
        if(arr[i]==x) flag=true; 
     }
     if(flag==true) cout<<"the number is present ";
     else cout<< "number is not present ";
}