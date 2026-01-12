#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter n: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int max=arr[0];
    int p=0;
   // int max= INT_MIN;
    for(int i=0;i<n;i++){
        if(max<arr[i]){
            max= arr[i];
            p=i;
        }

    }
    cout<<"maximum value is "<<max<<endl;;
    int second_max= INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]==max) continue;
        if(second_max<arr[i]){
            second_max= arr[i];
        }
    }
    cout<<"second max value is "<<second_max;
}