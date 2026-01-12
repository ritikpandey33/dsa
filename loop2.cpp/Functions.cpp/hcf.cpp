#include<iostream>
using namespace std;
int HCF(int n,int m){
    int hcf=1;
    for(int i=1;i<=min(n,m);i++){
        if(n%i==0 && m%i==0){
            hcf=i;
        }
    }
    return hcf;
}
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    int m;
    cout<<"enter m: ";
    cin>>m;
    cout<<HCF(n,m);
}





/*int HCF(int n,int m){
    int p=0;
    if(n<m){
        for(int i=1;i<=n;i++){
            if(n%i==0 & m%i==0){
                cout<<i<<" ";
                p=i;
            }
        }
        cout<<"HCF of "<<n<<"and"<<m<< "is"<<p;
    }
     if(n>m){
        for(int i=1;i<=m;i++){
            if(n%i==0 & m%i==0){
                cout<<i<<" ";
                p=i;
            }
        }
        cout<<"HCF of "<<n<<"and"<<m<< "is"<<p;
    }
   
}
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    int m;
    cout<<"enter m: ";
    cin>>m;
    HCF(n,m);

}*/