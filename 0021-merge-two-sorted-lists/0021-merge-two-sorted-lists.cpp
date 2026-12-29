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


   ListNode* findList(ListNode* list1, ListNode* list2)
   {

    ListNode* curr = list1;
    ListNode* nextNode = list1 ->next;

    while(list2 != NULL)
    {
        ListNode* Temp = list2 ->next;

// important edge case it is handling a single node in list1

        if(nextNode == NULL)
        {
            curr->next = list2;
            break;
        }


        if( (list2 -> val >= list1->val) && (nextNode ->val >= list2->val) )
        {

            curr->next = list2;
            list2 ->next = nextNode;

            curr = list2;
            list2 = Temp;
        }

        else 
        { 
            curr = nextNode;
            nextNode = nextNode ->next;

        }
    }
    return list1;

   }

    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        if(list1 == NULL)
        {
            return list2;
        }
        
        if(list2 == NULL)
        {
            return list1;
        }

        if(list1 == NULL && list2 == NULL)
        {
            return NULL;
        }

        if(list1 ->val < list2->val)
        {
            return findList(list1 , list2);
        }

        else
        {
            return findList(list2 , list1);
        }

     
    }
};