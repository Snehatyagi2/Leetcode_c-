class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {

        // If one list is empty, return the other
        if(list1 == NULL) return list2;
        if(list2 == NULL) return list1;

        // If list1 has smaller value
        if(list1->val <= list2->val) {
            list1->next = mergeTwoLists(list1->next, list2);
            return list1;
        }

        // Otherwise, list2 has smaller value
        else {
            list2->next = mergeTwoLists(list2->next, list1);
            return list2;
        }
    }
};