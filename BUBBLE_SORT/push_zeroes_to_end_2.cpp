#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> v = {5, 0, 1, 2, 0, 0, 4, 0, 3};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    int count=0;
    for(int i=0;i<v.size();i++){
    if(v[i]==0) count++;
    }
    auto it = remove(v.begin(), v.end(), 0);
    v.erase(it,v.end());
    for(int i=0;i<count;i++){
        v.push_back(0);
    }
    cout<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

}
