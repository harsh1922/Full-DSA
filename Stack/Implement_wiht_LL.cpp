
#include <iostream>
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

class Stack {
    public:
    Node*head;
    int size;
    
    Stack(){
        this->size=0;
        this->head=NULL;
}

void push(int val){
    Node*temp=new Node(val);
    temp->next=head;
    head=temp;
    size++;
}

void pop(){
head=head->next;
size--;
}

int top(){
    return head->val;
}

void revDisplay(Node*head){
    if(head==NULL) return;
    revDisplay(head->next);
    cout<<head->val<<" ";
}

void display(){
    if(head==NULL) return;
    revDisplay(head);
}

};

int main() {
    Stack st;
    st.push(10);
    st.push(20);
      st.push(30);
    st.display(); // 10->20->30  cuz 10 is first val/Node
    cout<<endl;
   cout<< st.top()<<endl;  //top element is 30
   st.pop();  // 30 is popped 
   st.display(); // 10-> 20 remainging stack 
    
}