#include<iostream>
using namespace std;
int main(){
     int arr[]= {4,3,5,1,6};
     int* ptr=arr;//we can also write int* ptr= &arr[0]
     cout<<ptr<<endl;
     ptr[0]=8;
     for(int i=0;i<=4;i++){
        cout<<ptr[i]<<" ";
     }     
     }
