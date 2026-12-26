/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:


   ListNode* midList(ListNode* &head)
   {


    ListNode* fast = head;
    ListNode* slow = head;
    
    while(fast->next != NULL && fast->next->next != NULL)
    {
        fast = fast ->next ->next;
        slow = slow->next;
    }

    return slow;
   }


   ListNode* reverse(ListNode* &head2)
   {
    ListNode* prev = NULL;
    ListNode* curr = head2;
   

    while(curr != NULL)
    {
        ListNode* next = curr ->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    return prev;
   }




    bool isPalindrome(ListNode* head) {

        if(head == NULL || head ->next == NULL)
        {
            return true;
        }

        ListNode* middleNode =  midList(head);
        ListNode* head2 = middleNode ->next;

        ListNode* reverseList = reverse(head2);

        while(head != NULL && reverseList!=NULL)
        {
            if(head ->val == reverseList  ->val)
            {
                head = head ->next;
                reverseList  = reverseList  ->next;
            }

            else
            {
                return false;
            }
        }

        return true;
        
    }
};