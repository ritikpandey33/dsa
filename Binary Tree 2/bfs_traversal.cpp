#include<iostream>
#include<climits>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
void preorder(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";//root
    preorder(root->left);//left
    preorder(root->right);//right
}
void inorder(Node* root){
    if(root==NULL) return;
    inorder(root->left);//left
    cout<<root->val<<" ";//root
    inorder(root->right);//right
}
void postorder(Node* root){
    if(root==NULL) return;
    postorder(root->left);//left
    postorder(root->right);//right
    cout<<root->val<<" ";//root
}
int levels(Node* root){
    if(root==NULL) return 0;
    return 1+ max(levels(root->left),levels(root->right));
}
// nth level reverse
void nth_levelRev(Node* root, int curr,int level){
    if(root==NULL) return;
    if(curr==level) {
        cout<<root->val<<" ";//root
        return;
    }
    nth_levelRev(root->left,curr+1,level);//left
    nth_levelRev(root->right,curr+1,level);//right
}

void nth_level(Node* root, int curr,int level){
    if(root==NULL) return;
    if(curr==level) {
        cout<<root->val<<" ";//root
        return;
    }
    nth_level(root->left,curr+1,level);//left
    nth_level(root->right,curr+1,level);//right
}

void levelOrder(Node* root){
    int n=levels(root);
    for(int i=1;i<=n;i++){
        nth_level(root,1,i);
        cout<<endl;
    }
}
int main(){
    Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(3);
    Node* d=new Node(4);
    Node* e=new Node(5);
    Node* f=new Node(6);
    Node* g=new Node(7);

    //performing connections
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
    
    //nth_level(a,1,2);
    nth_level(a,1,3);
}