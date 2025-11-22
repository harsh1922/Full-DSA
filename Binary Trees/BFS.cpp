#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int val;
    Node*left;
    Node*right;
    
    Node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};

void display(Node*root){
    if(root == NULL) return;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}


int level(Node*root){
    if(root == NULL) return 0;
    return 1 + max( level(root->left), level(root->right));
}

void nthLeveLTraversal(Node*root, int current, int target){
if(root==NULL) return ;
if(current == target) {
    cout<<root->val<<" ";

}
nthLeveLTraversal(root->left,current+1,target);
nthLeveLTraversal(root->right,current+1,target);
    
}

void Horizontal(Node*root){
    if(root == NULL) return;
    int n=level(root);
    for(int i=0;i<n;i++){
         nthLeveLTraversal(root,0,i);
         cout<<endl;
    }
    
}


int main(){
    Node*a=new Node(1);
    Node*b=new Node(2);
    Node*c=new Node(3);
    Node*d=new Node(4);
    Node*e=new Node(5);
 
    //Connecting Trees
    a->left=b;
    a->right=c;
    b->left=d;
    c->right=e;

    display(a);
    cout<<endl;
    // cout<<level(a);

    ///NTH LEVEL ORDER TRAVERSAL BFS BASIC IMPLEMENTATION

  Horizontal(a);
    }

















