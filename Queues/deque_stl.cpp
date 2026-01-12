#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int> dq;
    dq.push_back(50);
    dq.push_back(60);
    dq.push_back(70);
    dq.push_back(80);
    dq.push_back(90);
    dq.front();
    cout<<endl;
    dq.back();
    cout<<endl;
    dq.pop_back();
    dq.pop_front();
    dq.front();
    cout<<endl;
    dq.back();
    cout<<endl;
}