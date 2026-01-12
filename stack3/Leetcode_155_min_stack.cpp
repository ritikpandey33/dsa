#include<iostream>
#include<stack>
#include<climits>
#include<algorithm>
using namespace std;
int main(){
    // first method is the worst method as it takes O(n) time for each search
// and O(n) space also.

// class MinStack {
// public:
//     stack<int>st;
//     MinStack() {
        
//     }
    
//     void push(int val) {
//         st.push(val);
//     }
    
//     void pop() {
//         st.pop();
//     }
    
//     int top() {
//         return st.top();
//     }
    
//     int getMin() {
//         stack<int> helper;
//         int mn=INT_MAX;
//         while(st.size()>0){
//             mn=min(mn,st.top());
//             helper.push(st.top());
//             st.pop();
//         }
//         while(helper.size()>0){
//             st.push(helper.top());
//             helper.pop();
//         }
//         return mn;
//     }
// };

// 2nd method is a bit optimised as it takes only O(n) extra space 

// class MinStack {
// public:
//     stack<int>st;
//     stack<int>helper;
//     MinStack() {
        
//     }
    
//     void push(int val) {
//         st.push(val);
//         if(helper.size()==0 || val<helper.top()) helper.push(val);
//         else helper.push(helper.top());

//     }
    
//     void pop() {
//         st.pop();
//         helper.pop();
//     }
    
//     int top() {
//         return st.top();
//     }
    
//     int getMin() {
//         return helper.top();
//     }
// };



// 3rd method is the ultimate method which uses
// O(1) time and O(1) space complexity.
class MinStack {
public:
    stack<long long>st;
    long long mn;
    MinStack() {
        mn=LLONG_MAX;
    }
    
    void push(int val) {
        long long x=(long long) val;
        if(st.size()==0){
            st.push(x);
            mn=x;
        }
        else if(x>=mn) st.push(x);
        else{// val<min
            st.push(2*x-mn);
            mn=x;
        }
    }
    
    void pop() {
        if(st.top()>=mn) st.pop();
        else{
            // before popping make sure to retrieve the old minimum
            long long oldmin=2*mn-st.top();
            mn=oldmin;
            st.pop();
        }
    }
    
    long long top() {
        if(st.top()<mn) return mn;
        else return st.top(); 
    }
    
    int getMin() {
       return mn;
    }
};

}