#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(0);
    for(int ele:s){
        cout<<ele<<" ";
    }
    cout<<endl;
    // size of set
    cout<<s.size()<<endl;
    s.insert(1);
    cout<<s.size()<<endl;
    // only unique element are stored in set
    s.insert(7);
    cout<<s.size()<<endl;

    // deletion
    s.erase(2);
    cout<<s.size()<<endl;
      for(int ele:s){
        cout<<ele<<" ";
    }
    cout<<endl;

    // check if element is present in set or not
    int target =4;
    if(s.find(target)!=s.end()){/// this line means that target exists 
        cout<<"exists"<<endl;
    }
    else cout<<"does not exists"<<endl;
    // note s.find(target)==s.end() this line means that target is not present in set
    
}