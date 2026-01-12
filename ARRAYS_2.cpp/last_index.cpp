#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(1);
    v.push_back(7);
    v.push_back(1);
    v.push_back(8);
    int x=1;
    int idx;
    for(int i=v.size();i>=0;i--){
        if(v[i]==x){
           idx=i;
           break;
        }
    }
    cout<<idx;


}