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
        for(int j=m-1,k=0;j>=0;j--,k++){
            if(i%2==0){
                cout<<arr[i][k]<<" ";
            }
            else{
                cout<<arr[i][j]<<" ";
            }
        }
    }
}