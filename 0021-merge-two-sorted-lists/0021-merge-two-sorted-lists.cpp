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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy;
        ListNode *dummyptr = &dummy;
        while(list1 && list2)
        {
            if(list1->val <= list2->val)
            {
                dummyptr->next = list1;
                list1 = list1->next;
            }
            else
            {
                dummyptr->next = list2;
                list2 = list2->next;
            }
            dummyptr= dummyptr->next;
        }
        while(list1)
        {
            dummyptr->next = list1;
            list1 = list1->next;
            dummyptr = dummyptr->next;
        }
        while(list2)
        {
            dummyptr->next = list2;
            list2 = list2->next;
            dummyptr = dummyptr->next;
        }
        return dummy.next;
    }
};