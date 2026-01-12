#include<iostream> 
using namespace std;
int main(){
    int n;

    cout<<" enter number : "<<endl;
    cin>> n;

    int x=0;
    int y;
    int lastDigit =0;
    
   
    while (n>0){
         x= x*10;
        lastDigit =n%10;
      
         x= x+lastDigit;
         n= n/10;
    }
    cout<<x;
    
}