

///Remove Duplicate 1 LC 83

//MEthod 1 (Creating Dummy List) Optimal Way
class Solution {  
public:  
    ListNode* deleteDuplicates(ListNode* head) {  
        if (head == NULL) return head; // Check for an empty list  
           
        ListNode* dummy = new ListNode(1000);
           
        ListNode* d= dummy;
        ListNode* a = head; // Pointer for the last unique node  
        ListNode* temp = head; // Pointer for traversing the list  

        while (a!= NULL) {   
                while (a->next != NULL && a->val == a->next->val) {  
                    a = a->next; // Skip duplicates  
                }
                d->next=a;
                d=d->next;
                if(a) a=a->next;
        }
        d->next=NULL;
        return dummy->next; // Return the modified list  
    }  
};


//    METHOD 2//USIN TWO NODE {BEST SOL}


class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == NULL) return head;
           ListNode*a =head;
              ListNode*b =head->next;

              while(b!=NULL){
                while(b!=NULL && a->val == b->val) b=b->next;
                    a->next=b;
                   a=b;
                if(b!=NULL) b=b->next;
              }
              return head;
    }
};
