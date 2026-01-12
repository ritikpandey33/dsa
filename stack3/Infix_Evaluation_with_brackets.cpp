#include<iostream>
#include<stack>
using namespace std;
int priority(char ch){
    if(ch=='+' || ch=='-') return 1;
    else return 2;
}
int solve(int val1, int val2, int ch){
    if(ch=='+') return val1 + val2;
    else if(ch=='-') return val1-val2;
    else if(ch=='*') return val1* val2;
    else return val1/val2;
}
int main(){
    string s="(7+9)*4/8-3"; // infix expression
    // we need two stacks 
    // one for values and one for expressions
    stack<int>val;
    stack<int> op;
    for(int i=0;i<s.length();i++){
        // check if s[i] is a digit
        if(s[i]>=48 && s[i]<=57){
            val.push(s[i]-48);
        }
        else{
            if(op.size()==0) op.push(s[i]);
            else if(s[i]=='(') op.push(s[i]);
            else if(op.top()=='(') op.push(s[i]);
             else if(s[i]==')'){
                while(op.top()!='('){
                    char ch=op.top();
                    op.pop();
                    int val2= val.top();
                    val.pop();
                    int val1=val.top();
                    val.pop(); 
                    int ans=solve(val1,val2,ch);
                    val.push(ans);
                }
                op.pop();// opening bracket ko bhi pop kar diya 
                // note : closing bracket ko kabhi bhi push nhi karna hai
            }
            else if(priority(s[i])>priority(op.top())) op.push(s[i]);
            else{ // priority(s[i])<=priority(op.top())
                  // i have to do value1 operator value2
                  while(op.size()>0 && priority(s[i]) <= priority(op.top())){
                    char ch=op.top();
                    op.pop();
                    int val2= val.top();
                    val.pop();
                    int val1=val.top();
                    val.pop(); 
                    int ans=solve(val1,val2,ch);
                    val.push(ans);
                  }  
                  op.push(s[i]);
            }
        }
    }
    while(op.size()>0){
        char ch=op.top();
        op.pop();
        int val2= val.top();
        val.pop();
        int val1=val.top();
        val.pop(); 
        int ans=solve(val1,val2,ch);
        val.push(ans);
    }
    cout<<val.top();
}