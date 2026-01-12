#include<iostream>
#include<stack>
using namespace std;
// display in reverse order
void displayRev(stack<int> & st){
    if(st.size()==0) return;
    int x=st.top();
    cout<<x<<" ";
    st.pop();
    displayRev(st);
    st.push(x);
}
// diplay in actual order
void display(stack<int> & st){
    if(st.size()==0) return;
    int x=st.top();
    st.pop();
    display(st);
    cout<<x<<" ";
    st.push(x);
}
// push at bottom using recursion
void pushAtBottomRec(stack<int>& st, int val){
     if(st.size()==0){
        st.push(val);
        return;
     }
    int x=st.top();
    st.pop();
    pushAtBottomRec(st,val);
    st.push(x);
}
// reverse using recursion with the help of pushAtBottomRec function 
void reverse(stack<int>& st){
    if(st.size()==1) return;
    int x=st.top();
    st.pop();
    reverse(st);
    pushAtBottomRec(st,x);
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    displayRev(st);
    cout<<endl;
    display(st);
    cout<<endl;
    pushAtBottomRec(st,-10);
    display(st);
    cout<<endl;
    reverse(st);
    display(st);
    cout<<endl;
}