/*
Definition of singly linked list:
struct ListNode
{
    int val;
    ListNode *next;
    ListNode()
    {
        val = 0;
        next = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};
*/

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {


        ListNode * fast = head;
        ListNode * slow = head;

        for(int i =0 ; i<n ; i++){
            fast = fast->next;

        }

        if(fast == NULL){
            ListNode * newhead = head->next;
            delete head;
            return newhead;
        }

        while(fast->next != NULL){
            fast = fast->next;
            slow = slow->next;
        }

        ListNode * deleteNode = slow->next;
        slow->next = slow->next->next;

        delete deleteNode;
        return head;









     // Brute Force Approch  
    //    int len =0;
    //    ListNode * temp = head;

    //    while(temp != NULL){
    //     len++;
    //     temp = temp->next;
    //    }

    //    if(n == len){
    //     ListNode * newhead = head->next;
    //     delete head;
    //     return newhead;
    //    }

    //    int steps = len -n -1;

    //    temp = head;

    //    while(steps--){
    //     temp = temp->next;
    //    }

    //    ListNode * deleteNode = temp->next;
    //    temp->next = temp->next->next;
    //    delete deleteNode;

    //    return head;


























    }
};
