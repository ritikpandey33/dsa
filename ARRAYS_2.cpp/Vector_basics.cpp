#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    //inserting elements
    v.push_back(4);
    v.push_back(5);
    v.push_back(9);
    v.push_back(8);

    // access or update
    v[0]=1;
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" ";

}