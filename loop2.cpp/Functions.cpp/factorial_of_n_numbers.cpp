#include<iostream>
using namespace std;
int fact(int n){
    int fac=1;
   for(int i=1;i<=n;i++){
       fac= fac*i;
   }
   return fac;
}
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<fact(i)<<endl;
    }
    
}
/*more efficient way 
int main(){
    int n;
    cin>>n;
    int fact=1;
    for(int i=1;i<=n;i++){
        fact = fact*i;
        cout<<fact<<endl;
    }

}*/