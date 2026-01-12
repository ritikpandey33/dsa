#include<iostream>
#include<vector>
using namespace std;
void display(vector<int> &a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main(){

    int size,a;
    cout<<"enter array size : ";
    cin>>size;
    vector<int> v;
    for(int i=0;i<size;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    display(v);
   vector<int> w(v.size());
   for(int i=0;i<=w.size()-1;i++){
    int j=v.size()-1-i;
    w[i]=v[j];
   }
   display(w);
}