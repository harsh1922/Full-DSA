// 82. Remove Duplicates from Sorted List II

class Solution {  
public:  
    ListNode* deleteDuplicates(ListNode* head) {  
        // Handle corner case where the list is empty  
        if (head == NULL) return head;  

        ListNode* d = new ListNode(0); // Dummy node to simplify operations  
        ListNode* temp = d; // Pointer to build the result list  
        ListNode* a = head; // Pointer to iterate through the original list  

        while (a != NULL) {  
            // Check for duplicates  
            if (a->next != NULL && a->val == a->next->val) {  
                // Skip all duplicates  
                while (a->next != NULL && a->val == a->next->val) {  
                    a = a->next;  
                }  
            } else {  
                // No duplicates, keep this node  
                temp->next = a; // Link the last unique node to the current one  
                temp = temp->next; // Move the temp pointer forward  
            }  
            a = a->next; // Move the pointer to the next node  
        }  
        
        temp->next = NULL; // Terminate the new list  
        return d->next; // Return the head of the new list (skip the dummy node)  
    }  
};