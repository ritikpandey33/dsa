#include<iostream>
using namespace std;
int factorial(int n){
    if(n==1 || n==0) return 1;
    int fact=n;
    fact=fact*factorial(n-1);
    return fact;

}

//print n to 1
void printNto1(int n){
    if(n==0) return;
    cout<<n<<endl;
    printNto1(n-1);
}
// sum 1 to N
int sumNto1(int n){
    if(n==1) return 1;
    int sum=n;
    sum=sum+sumNto1(n-1);
    return sum;
}
// power a raise to b
int power(int a,int b){
    if(b==1) return a;
    int ans=a;
    ans=ans*power(a,b-1);
    return ans;
}
int main(){
    int n=5;
    int m=2;
    //cout<<factorial(n);
    //printNto1(n);
    //cout<<sumNto1(n);
    cout<<power(m,n);

}