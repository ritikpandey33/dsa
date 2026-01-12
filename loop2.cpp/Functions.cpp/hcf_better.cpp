#include<iostream>
using namespace std;
int HCF(int n,int m){
    int hcf=1;
    for(int i=min(n,m);i>=1;i--){
        if(n%i==0 && m%i==0){
        hcf=i;
        break;
        }
    }
    return hcf;
}
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    int m;
    cout<<"enter m: ";
    cin>>m;
    cout<<HCF(n,m);

}