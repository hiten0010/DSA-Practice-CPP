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

    ListNode *reverseLL(ListNode * head){
        ListNode * prev = NULL;
        ListNode * curr = head;

        while(curr != NULL){
            ListNode * newLL = curr->next;
            curr->next = prev;
            prev = curr;
            curr = newLL;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {

        if(head == NULL || head->next == NULL)return true;
        ListNode * fast = head;
        ListNode * slow = head;

        while(fast->next != NULL && fast->next->next != NULL){
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode * newhead = reverseLL(slow->next);
        ListNode * first = head;
        ListNode * second = newhead;
        bool check = true;

        while(second != NULL){
            if(first->val!= second->val){
                check = false;
            }
            first = first->next;
            second = second->next;
        }
        slow->next = reverseLL(newhead);
        return check;





    // Brute forch Approch 
    //   vector<int> v;
    //   ListNode * temp = head;

    //   while(temp != NULL){
    //     v.push_back(temp->val);
    //     temp = temp->next;
    //   }

    //   int left =0; int right = v.size() -1;

    //   while(left < right){
    //      if(v[left] != v[right])return false;
    //      left++;
    //      right--;
    //   }

    //   return true;





























    }
};
