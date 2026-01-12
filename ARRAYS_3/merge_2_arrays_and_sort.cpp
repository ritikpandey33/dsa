#include<iostream>
#include<vector>
using namespace std;
vector<int> merge(vector<int>& v1, vector<int>& v2){
int n= v1.size();
int m=v2.size();
vector<int> res(m+n);
int i=0;
int j=0;
int k=0;
while(i<=n-1 && j<=m-1){
if(v1[i]<v2[j]) { 
    res[k]=v1[i];
    k++;
    i++;
}
else{
     res[k]=v2[j];
     k++;
     j++;  
}
}
if(i==n){
    while(j<=m-1){
        res[k]=v2[j];
        k++;
        j++;
    }
}
if(j==m){
    while(i<=n-1){
        res[k]=v1[i];
        k++;
        i++;
    }
}
return res;

}
int main(){
    vector<int> v1;
    vector<int> v2;
   
    int size1;
    cout<<"enter size of first array : ";
    cin>>size1;
    
    for(int i=0;i<size1;i++){
        int x;
        cin>>x;
        v1.push_back(x);
    }
    int size2;
    cout<<"enter size of second array : ";
    cin>>size2;
    
    for(int i=0;i<size2;i++){
        int y;
        cin>>y;
        v2.push_back(y);
    }

    vector<int> v =merge(v1,v2);
    for(int i=0;i<=v.size()-1;i++){
        cout<<v[i]<<" ";
    }
}
