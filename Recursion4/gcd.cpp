#include<iostream>
using namespace std;
int hcf(int a, int b){
    for(int i=min(a,b);i>=2;i--){
        if(a%i ==0 && b%i == 0) return i;
    }
    return 1;
}

// now recursive method
int gcd(int a, int b){
    if(a==0) return b;
    else return gcd(b%a, a);// a<b
}
int main(){
    int a=27;
    int b=45;
    cout<<gcd(a,b);
}