#include<iostream>
using namespace std;
int fact(int z){
    int p=1;
    for(int i=1;i<=z;i++){
        p=p*i;
    }
    return p;
}
    int combination(int n,int r) {
        int ncr= fact(n)/(fact(r)*fact(n-r));
        return ncr;
    }
int main(){
    int n;
    cin>>n;
    int z;
    for(int i=0; i<=n;i++){
        for(int j=0;j<=i;j++){
            cout<<combination(i,j)<<" ";
        }
        cout<<endl;
    }
}