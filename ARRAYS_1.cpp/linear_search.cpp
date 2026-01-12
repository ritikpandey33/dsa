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
    cout<<"enter index :";
    cin>>x;
    if(x>=n){
        cout<<"invalid input , enter x<n";
    }
    for(int i=1;i<n;i++){
        if(i==x){
            cout<<arr[i];
        }
    }
}