#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
    set<int> s;
    s.insert(5); 
    s.insert(3);
    for(auto ele : s){
        cout<<ele<<" ";
    }
    cout<<endl;
    map<int,int> m; 
    m[2]=20;
    m[3]=10;
    m[1]=30;
    for(auto x:m){
        cout<<x.first<<" ";
    }
    cout<<endl;
    map<string,int>p;
    p["Raghav"]=76;
    p["Harsh"]=10;
    p["Sanket"]=52;
    for(auto x:p){
        cout<<x.first<<" ";
    }
}