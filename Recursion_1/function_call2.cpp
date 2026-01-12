#include<iostream>
using namespace std;
void fun(int n){
    if(n==0) return ;
    cout<<"Hello PW"<<endl;
    fun(n-1);
}
int main(){
    int n;
    cout<<"Enter no : ";
    cin>>n;
    fun(n);
}