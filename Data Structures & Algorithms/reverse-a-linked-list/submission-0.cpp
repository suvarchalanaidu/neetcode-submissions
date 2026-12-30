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
    ListNode* reverseList(ListNode* head) 
    {
        vector<int> op;
        ListNode* curr = head;
        while(curr != nullptr)
        {
            op.push_back(curr->val);
            curr = curr->next;
        }
        // op (1,2,3)

        curr = head;
        while(curr!=nullptr)
        {
            curr->val = op.back();
            op.pop_back();
            curr = curr->next;

        }
        return head;
    }

};
