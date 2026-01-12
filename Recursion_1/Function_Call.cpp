#include<iostream>
using namespace std;
void greet(){
        cout<<"good morning";
    }
int product(int a,int b){
    return a*b;
}
int main(){
int x=product(2,4);
greet();
cout<<endl;
cout<<x;
}