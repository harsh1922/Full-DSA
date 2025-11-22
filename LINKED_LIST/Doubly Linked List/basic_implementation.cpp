#include <iostream> 
#include<string>
using namespace std;

class Node{
    public:
    int val;
    Node*next;
    Node*prev;

    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
    
    void FrontDisplay(Node*head){
        while(head){
            if(head->next==NULL)cout<<head->val;
            else cout<<head->val<<"->";
            head=head->next;
        }
    }
    
    void BackDisplay(Node*tail){
        while(tail){
            if(tail->prev==NULL) cout<<tail->val;
            else cout<<tail->val<<"->";
            tail=tail->prev;
        }
    }
    

int main() {
Node*a=new Node(10); // Creatig a pointer a which holds node 'a' value and next
    Node*b=new Node(20);  //same
    Node*c=new Node(30); //same
    Node*d=new Node(40);// same
    
    a->next=b;
    b->next=c;
    c->next=d;
    
    d->prev=c;
     c->prev=b;
      b->prev=a;
      
    FrontDisplay(a);
    cout<<endl;
    BackDisplay(d);
}
    

