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
//     int size(ListNode* head) {
//     int n = 0;
//     while (head) {
//         n++;
//         head = head->next;
//     }
//     return n;
// }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        if(l1 == nullptr) return l2;//if empty
        if(l2 == nullptr) return l1;//if empty
        int carry = 0;
        ListNode* dummy = new ListNode(-1);
        ListNode* td = dummy;
        while(l1 != nullptr && l2 != nullptr)
        {
            int curval = l1->val + l2->val + carry;
            carry = curval/10;
            ListNode* temp = new ListNode(curval%10);
            td->next = temp;
            l1 = l1->next;
            l2 = l2->next;
            td = td->next;
        }
        while(l1 != nullptr)
        {
            int curval = l1->val+carry;
            carry = curval/10;
            ListNode* temp = new ListNode(curval%10);
            td->next = temp;
            l1 = l1->next;
            td = td->next;
        }
        while(l2 != nullptr)
        {
            int curval = l2->val+carry;
            carry = curval/10;
            ListNode* temp = new ListNode(curval%10);
            td->next = temp;
            l2 = l2->next;
            td = td->next;
        }
        if(carry!= 0)
        {
            ListNode* temp = new ListNode(carry);
            td->next = temp;
            td = td->next;
        }
        return dummy->next;
    }
};