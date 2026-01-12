#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    //inserting elements
    v.push_back(4);
    cout<<"size is: "<<v.size()<<endl;
    cout<<"capacity is: "<<v.capacity()<<endl;
    v.push_back(5);
    cout<<"size is: "<<v.size()<<endl;
    cout<<"capacity is: "<<v.capacity()<<endl;
    v.push_back(9);
    cout<<"size is: "<<v.size()<<endl;
    cout<<"capacity is: "<<v.capacity()<<endl;
    v.push_back(8);
    cout<<"size is: "<<v.size()<<endl;
    cout<<"capacity is: "<<v.capacity()<<endl;

    // access or update
    v[0]=1;
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
    cout<<v[3]<<" ";

}