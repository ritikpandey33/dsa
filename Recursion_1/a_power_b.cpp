#include<iostream>
using namespace std;
int power(int a,int b){
    int res;
    if(b==1) return a;
    res=a*power(a,b-1);
    return res;

}
int main(){
    int a;
    cout<<"enter base : ";
    cin>>a;
    int b;
    cout<<"enter power : ";
    cin>>b;
    cout<<power(a,b);
}