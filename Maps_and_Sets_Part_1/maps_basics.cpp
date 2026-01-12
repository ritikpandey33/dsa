#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    pair<int,int> p;
    p.first=1;
    p.second=5;
    cout<<p.first<<endl;

    // unordered map recieves a pair basicly key value pair
    unordered_map<string,int> m;
    pair<string,int> p1;
    p1.first="raghav";
    p1.second=76;
    pair<string,int> p2;
    p2.first="harsh";
    p2.second=15;
    pair<string,int> p3;
    p3.first="rahul";
    p3.second=48;
    m.insert(p1);
    m.insert(p2);
    m.insert(p3);
    for(auto p:m){
        cout<<p.first<< " "<<p.second<<endl;
    }



    //// another way to initialize maps
    cout<<endl;
    cout<<"another way to initialize maps";
    cout<<endl;
    unordered_map<string,int> x;
    x["harsh"]=15;
    x["rahul"]=67;
    for(auto ele:x){
        cout<<ele.first<< " "<<ele.second<<endl;
    }
    cout<<"size is "<< x.size()<<endl;
    x.erase("harsh");
    for(auto ele:x){
        cout<<ele.first<<" "<< ele.second<<endl;
    }
    cout<<"size is " <<x.size()<<endl;

}