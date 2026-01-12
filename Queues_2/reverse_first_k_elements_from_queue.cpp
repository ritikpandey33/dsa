#include<iostream>
#include<stack>
#include<queue>
using namespace std;
void display(queue<int>& q){
    int n=q.size();
    for(int i=1;i<=n;i++){
        int x=q.front();
        cout<<x<<" ";
        q.pop();
        q.push(x);
    }
    cout<<endl;
}
void reverse(queue<int>&q,int k){
    stack<int> st;
    int n=q.size();
    int x;
    for(int i=0;i<k;i++){
        x=q.front();
        q.pop();
        st.push(x);
    }
    for(int i=0;i<k;i++){
        x=st.top();
        st.pop();
        q.push(x);
    }
    for(int i=0;i<n-k;i++){
        x=q.front();
        q.pop();
        q.push(x);
    }
}
int main(){
    queue<int>q;
    int k=3;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.push(60);
    display(q);
    reverse(q,k);
    display(q);
}