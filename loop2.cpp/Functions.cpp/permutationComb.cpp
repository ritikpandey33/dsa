#include<iostream>
using namespace std;
int fact(int z){
    int p=1;
    for(int i=1;i<=z;i++){
        p=p*i;
    }
    return p;
}
int main(){
    int n;
    cin>>n;
    int z;
    int r;
    cin>>r;
    if(n<0 || r>n){
        cout<<"INVALID INPUT";
        return 1;
    }
    int y= fact(n)/(fact(r)*fact(n-r));
    cout<<y; 
}