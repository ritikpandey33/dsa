#include<iostream>
using namespace std;
int sum(int n){
    int res=n;
    if(n==1) return 1;
    res=res+sum(n-1);
    return res;
}
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    cout<<sum(n);
}