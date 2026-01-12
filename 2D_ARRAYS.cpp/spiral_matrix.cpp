#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter no of rows : ";
    cin>>n;
    int m;
    cout<<"enter no of columns: ";
    cin>>m;
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    for(int i=n-1;i>=0;i--){
        int j,k;
        for(int j=m-1,k=0;j>=0;j--,k++){
           cout<<arr[i][k];
           if(i==0 && k<n-1){
            cout<<arr[i][k];
           }
           else if(k==n-1 && j>0){
            cout<<arr[k][j];
           }
          
        }
    }
}