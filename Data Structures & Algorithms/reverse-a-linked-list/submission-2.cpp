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
        ListNode* prev = nullptr;
        while(curr != nullptr)
        {
            ListNode* nextcurr = curr->next;
            curr->next = prev;                 // 2. flip
            prev = curr;                       // 3. move prev
            curr = nextcurr;                   // 4. move curr

        }
         return prev;
    }
};

