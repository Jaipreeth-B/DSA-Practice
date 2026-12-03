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
public: ListNode* mergeLists(ListNode* a, ListNode* b)
{
    if(!b) return a;
    if(!a) return b;
    ListNode newList = ListNode();
    ListNode* temp = &newList;
    while(a && b)
    {
        if(a->val > b->val)
        {
            temp->next = b;
            b = b->next;
        }
        else
        {
            temp->next = a;
            a = a->next;
        }
        temp = temp->next;
    }
    a != nullptr ? temp->next = a : temp->next = b;
    return newList.next;
}
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = lists.size();

        if(k == 0) return nullptr;
        while(lists.size() > 1)
        {
            vector<ListNode*> mergedLists;
            for(int i = 0 ; i < lists.size() ; i+=2)
            {
                ListNode* a = lists[i];
                ListNode* b = nullptr;
                if(i+1 < lists.size()) b = lists[i+1];
                mergedLists.push_back(mergeLists(a,b));
                
            }
            lists = mergedLists;
        }
        return lists[0];
    }
};