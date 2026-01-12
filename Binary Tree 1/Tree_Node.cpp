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
void displayTree(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    displayTree(root->left);
    displayTree(root->right);
}
int sum(Node* root){
    if(root==NULL) return 0;
    int leftSum=sum(root->left);
    int rightSum=sum(root->right);
    int ans=root->val +leftSum + rightSum;
    return ans;
}
int size(Node* root){
    if(root==NULL) return 0;
    int leftSize=size(root->left);
    int rightSize=size(root->right);
    int size= 1 + leftSize + rightSize;
    return size;
}
int maximum(Node* root){
    if(root==NULL) return INT_MIN;
    int left_max=maximum(root->left);
    int right_max=maximum(root->right);
    int max_val=max(root->val,max(left_max,right_max));
    return max_val;
}
int minimum(Node* root){
    if(root==NULL) return INT_MAX;
    int left_max=minimum(root->left);
    int right_max=minimum(root->right);
    int min_val=min(root->val,min(left_max,right_max));
    return min_val;
}
int level(Node* root){
    if(root==NULL) return 0;
    int left_level=level(root->left);
    int right_level=level(root->right);
    int ans=1 + max(left_level,right_level);
    return ans;
}
int main(){
    Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(15);
    Node* d=new Node(4);
    Node* e=new Node(5);
    Node* f=new Node(6);
    Node* g=new Node(7);
    Node* h=new Node(0);

    //performing connections
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
    g->right=h;
    displayTree(a);
    cout<<endl;
    cout<<sum(a)<<endl;
    cout<<size(a)<<endl;
    cout<<maximum(a)<<endl;
    cout<<minimum(a)<<endl;
    cout<<level(a)<<endl;

}