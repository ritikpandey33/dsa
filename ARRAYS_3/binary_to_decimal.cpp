#include<iostream>
using namespace std;
int main(){
    int arr[]={1,0,1,1};
    int sum=0;
    int x=1;
    for(int i=1,j=3;i<5 && j>=0; i++,j--){
      sum=sum+x*arr[j];
      x=x*2;
    }
    cout<<sum;
}