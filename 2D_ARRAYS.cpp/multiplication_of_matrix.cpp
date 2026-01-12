#include<iostream>
using namespace std;
int main(){
    int n,m,p,q;
    cout<<"enter row of first matrix : ";
    cin >>n;
    cout<<"enter column of first matrix : ";
    cin >>m;
    int arr[n][m];
    cout<<"enter row of second matrix : ";
    cin >>p;
    cout<<"enter column of second matrix : ";
    cin>>q;
    int brr[p][q];
    if (p!=m){
        cout<<"invalid matrix ";
        return 1;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    cout<<endl;
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cin>>brr[i][j];
        }
    }
    int mul[n][q];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < q; j++) {
            mul[i][j] = 0; // Initialize element in result matrix to 0
            for (int k = 0; k < m; k++) {
                mul[i][j] += arr[i][k] * brr[k][j]; // Sum the product of corresponding elements
            }
        }
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        for(int j=0;j<q;j++){
            cout<<mul[i][j];
        }
    }


}