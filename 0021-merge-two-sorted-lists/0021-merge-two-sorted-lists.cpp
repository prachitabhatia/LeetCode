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
        ListNode* p1 = list1;
        ListNode* p2 = list2;
        ListNode* copy;
        ListNode* current = NULL;

        if(p1 == NULL && p2 == NULL){
            return NULL;
        }
        if(p1 == NULL && p2 != NULL){
            return list2;
        }

        if(p1 != NULL && p2 == NULL){
            return list1;
        }

        if(p1->val > p2->val){
            list1 = p2;
        }

        while(p1 != NULL && p2 != NULL){
            if(p1->val > p2->val){
                if(current != NULL){
                    current->next = p2;
                }
                copy = p2->next;
                p2->next = p1;
                current = p2;
                p2 = copy;
            }
            else if(p1->val <= p2->val){
                if(current != NULL){
                    current->next = p1;
                }
                copy = p1->next;
                p1->next = p2;
                current = p1;
                p1 = copy;

            }
        }
        return list1;
    }
};