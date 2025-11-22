
#include <bits/stdc++.h>
#include<string>
using namespace std;

class Node{
    public:
    int val;
    Node*next;

    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};

void Display(Node*head){
    Node*temp=head;
    while(temp){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
}

void revDisplay(Node*head){
    if(head==NULL) return;
    revDisplay(head->next);
cout<<head->val<<" ";
}

int main(){
    Node*a=new Node(10); // Creatig a pointer a which holds node 'a' value and next.
    Node*b=new Node(20);  //same
    Node*c=new Node(30); //same
    Node*d=new Node(40);// same
    //Forming linked list with node pointer majorly used and imp method for competitive coding
    a->next=b;
    b->next=c;
    c->next=d;
      
      Display(a);
      cout<<endl;
      revDisplay(a);
}
