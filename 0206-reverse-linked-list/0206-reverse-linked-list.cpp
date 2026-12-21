class Solution {
public:
    ListNode* reverseList(ListNode* head) {

        vector<int> values;
        ListNode* temp = head;

        while (temp != NULL) {
            values.push_back(temp->val);
            temp = temp->next;
        }

        temp = head;

        for (int i = values.size() - 1; i >= 0; i--) {
            temp->val = values[i];
            temp = temp->next;
        }

        return head;
    }
};