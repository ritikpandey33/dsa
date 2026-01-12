#include<iostream>
using namespace std;
int factorial(int n){
    if(n==1 || n==0) return 1;
    int fact=n;
    fact=fact*factorial(n-1);
    return fact;
}
int main(){
    int n;
    cout<<"enter your number : ";
    cin>>n;
    cout<<factorial(n);
    
}