#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    //inserting elements
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.at(3)=9;
    cout<<v.at(2);
    for(int i=0; i<v.size();i++){
        cout<<v.at(i) <<" ";
    }

}