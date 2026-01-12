#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int v){
        val=v;
        next=NULL;
    }
};
int main(){
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);
    // cout<<a.val<<endl;
    // cout<<a.next<<endl;
    //forming linked list
    a.next=&b;
    b.next=&c;
    c.next=&d;
    //print value of b without using b
    cout<<(a.next)->val<<endl;
    cout<<(*(a.next)).val<<endl;
    //print value of c using a
    cout<<((a.next)->next)->val<<endl;
    cout<<(*(a.next->next)).val<<endl;
    
    //print value of d using a
    cout<<(((a.next)->next)->next)->val<<endl;

    //print all elements of ll using loop
    Node temp=a;
    while(1){
        cout<<temp.val<<" ";
        if(temp.next==NULL) break;
        temp=*(temp.next);
    }
}