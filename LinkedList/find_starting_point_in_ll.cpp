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
    ListNode *findStartingPoint(ListNode *head) {

        if(head == NULL || head->next == NULL){
            return NULL;
        }
        ListNode * fast = head;
        ListNode * slow = head;

        while(fast != NULL && fast->next != NULL){

            fast = fast->next->next;
            slow = slow->next;

            if(fast == slow){
                slow = head;

                while(slow != fast){
                    slow = slow->next;
                    fast = fast->next;
                }
                return slow;
            }

        }
        return NULL;















      // Brute Force Approch
    //   unordered_set<ListNode*> st;
    //   ListNode * temp = head;

    //   while(temp != NULL){

    //     if(st.find(temp) != st.end()){
    //         return temp;
    //     }

    //     st.insert(temp);
    //     temp = temp->next;
    //   }
    //   return NULL;
    }
};
