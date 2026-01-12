#include<iostream>
#include<vector>
using namespace std;
int main(){
    int x;
    cout<<"Enter value of x : ";
    cin>>x;
    vector<int> v(8);
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    cout<<endl;
    for(int i=0;i<v.size()-1;i++){
        int j;
        for(int j=i+1;j<v.size();j++){
        if(v[i]+v[j]==x){
            cout<<i<<" "<<j;
            cout<<endl;
        }
        } 
        
    }

}