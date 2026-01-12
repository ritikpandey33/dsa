#include<iostream>
using namespace std;
//declaration and initialization of 2d arrays
int main(){
    int arr[3][3];
    arr[0][0]=4;
    cout<<arr[0][0]<<endl;
    int brr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    // we can also initialize this array in a different way
    //brr[3][3]={1,2,3,4,5,6,7,8,9}; this is also the same initialization 
    cout<<brr[1][2];
}