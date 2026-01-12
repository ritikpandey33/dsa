#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter no of columns: ";
    cin>>n;
    int arr[n][n];
    int trr[n][n];//we will store the transpose in new matrix trr;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    //we have to do transpose in the same array not in a new matrix
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //        trr[i][j]=arr[j][i];
    //     }
        
    // }
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //        cout<<trr[i][j]<<" ";
    //     }
    //     cout<<endl;
        
    // }
     for(int i=0;i<n;i++){
        for(int j=0+i;j<n;j++){
           if(i==j){
            arr[i][j]=arr[i][j];
           }
           else{
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
           }
        }
        
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           cout<<arr[i][j]<<" ";
        }
        cout<<endl;
        
    }
    
   
}