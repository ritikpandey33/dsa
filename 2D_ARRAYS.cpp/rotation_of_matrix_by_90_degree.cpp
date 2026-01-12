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
        int j=n-1;
        int k=0;
        while(j>=k){
          int temp=arr[i][k];
          arr[i][k]=arr[i][j];
          arr[i][j]=temp;
          k++;
          j--;
        }
    }


    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           cout<<arr[i][j]<<" ";
        }
        cout<<endl;
        
    }
    
   
}
// for(int i=0;i<n;i++){
//     for(int j=0;j<n/2;j++){
//         

