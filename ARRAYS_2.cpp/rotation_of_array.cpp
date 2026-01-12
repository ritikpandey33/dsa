#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void reversePart(int i,int j, vector<int> &v){
    while(i<=j){
        int temp=v[i];
        v[i]=v[j];
        v[j]=temp;
        i++;
        j--;
    }
    return;
}
int main(){

    int size,a;
    cout<<"enter rotation freq: ";
    cin>>a;
    cout<<"enter array size : ";
    cin>>size;
    vector<int> v;
    for(int i=0;i<size;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    if(a>v.size()){
        a=a%v.size();
    }
    display(v);
    reversePart(0,v.size()-1-a,v);
     reversePart(v.size()-a,v.size()-1,v);
     reversePart(0,v.size()-1,v);
    display(v);
   
}

