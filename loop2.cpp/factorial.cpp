#include<iostream>
using namespace std;
/*int main(){
    int n;
    cout<<"enter n:";
    cin>> n;
    int p=1;
    while(n!=0){
        p=p*n;
        n--;

    }
    cout<<p;
}*/
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    int p=1;
    for(int i=1 ;i<=n;i++){
        p=p*i;
    }
    cout<<p;
}