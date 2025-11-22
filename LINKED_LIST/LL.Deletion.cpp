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

class LinkedList{
    public:
    Node*head;
    Node*tail;
    int size=0;

    LinkedList(){
        head=NULL;
        tail=NULL;
        size=0;
    }

void insertAtHead(int val){
    Node*temp=new Node(val);
    if(size> 0){
        temp->next=head;
        head=temp;
    }
    else if(size==0){
        head=tail=temp;
    }
    size++;
}


void insertAtEnd(int val){
    Node*temp=new Node(val);
    if(size>0){
        tail->next=temp;
        temp->next=NULL;  //or we can use tail=temp
    }
    else if(size==0){
        tail=head=temp;
    }
    size++;
}

void insertAtIdx(int val,int idx){
    Node*temp=head;
    Node*t=new Node(val);
if(idx<0 || idx>size) cout<<"Invalid idx"<<endl;     // here 0 and size are 0 based 
else if(idx==0) insertAtHead(val);
else if(idx==size)insertAtEnd(val);

else {  //if idx is b/w 1 and idx
    for(int i=0;i<idx;i++){
        temp=temp->next;
    }
    t->next=temp->next;
        temp->next=t;
        size++;
    }
}


void deleteAtEnd(){
    Node*temp=head;
    while(temp->next->next){
        temp=temp->next;
    }
    temp->next=NULL;
    temp=tail;
}

void deleteAtHead(){
    Node*temp=head;
    head=temp->next;
}


void deleteAtIdx(int idx){
    Node*temp=head;
    Node*t=NULL;
      for (int i = 0; i < idx; i++) {  
        if (temp == nullptr) {  
            cout << "Index out of bounds." << endl;  
        }  
        t = temp; // Update t to the current node  
        temp = temp->next; // Move to the next node  
    }  

    // Now temp is the node to be deleted  
    if (temp == nullptr) {  
        cout << "Index out of bounds." << endl;  
    }  
    
    // Unlink the node  
    t->next = temp->next;   
    delete temp; // Free memory of the node to be deleted
}

void display(){
    Node*temp=head;
    
    while(temp){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
};



int main() {
LinkedList ll;
ll.display();
ll.insertAtHead(10);
ll.display();
ll.insertAtHead(20);
ll.display();
ll.insertAtHead(30);
ll.display();
ll.insertAtEnd(40);
ll.display();
ll.insertAtIdx(50,3);   //here idx is 0 based 
ll.display();
/*;
ll.deleteAtEnd();
ll.display();
ll.deleteAtHead();
ll.display();
*/
ll.deleteAtIdx(3);
ll.display();
}