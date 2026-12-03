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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int totalNodes = 0;
        if(!head->next && n == 1) return nullptr;
        ListNode *t = head;
        while(t)
        {
            totalNodes++;
            t= t->next;
        }
        int delNode = totalNodes - n;
        if(delNode == 0) return head->next;
        totalNodes = 0;
        t = head;
        while(t && t->next)
        {
            totalNodes++;
            if(totalNodes == delNode)
            {
                ListNode* temp = t->next;
                t->next = t->next->next;
                delete(temp);
                return head;
            }
            t = t->next;
            
        }
        return head;
    }
};