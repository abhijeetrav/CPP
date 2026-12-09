#include <iostream>
using namespace std;
class Node{
public:
    int val;
    Node *left;
    Node *right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
void displayTree(Node *root){
    if (root == NULL)
        return;
    cout << root->val << " ";
    displayTree(root->left);
    displayTree(root->right);
}
int sum(Node *root){
    if (root == NULL)
        return 0;
    return root->val + sum(root->left) + sum(root->right);
}
int size(Node *root){
    if (root == NULL)
        return 0;
    return 1 + size(root->left) + size(root->right);
}
int maxInTree(Node* root){
    if(root==0) return 0;
    int lmax=maxInTree(root->left);
    int rmax=maxInTree(root->right);
    return max(root->val,max(maxInTree(root->right),maxInTree(root->left)));
}
int main(){
    Node *a = new Node(1);
    Node *b = new Node(2);
    Node *c = new Node(3);
    Node *d = new Node(4);
    Node *e = new Node(5);
    Node *f = new Node(6);
    Node *g = new Node(7);
    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->right = f;
    c->right = g;
    cout<<sum(a)<<endl;
    cout<<size(a)<<endl;
    cout<<maxInTree(a)<<endl;
}