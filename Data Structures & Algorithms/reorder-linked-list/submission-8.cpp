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
    void reorderList(ListNode* head) {
        if(head == nullptr || head->next == nullptr){
            return;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* a = head;
        while(fast != nullptr && fast->next != nullptr){
            a = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        a->next = nullptr;
        ListNode* prev = nullptr;
        ListNode* curr = slow;

        while(curr != nullptr){
            ListNode* save = curr->next;
            curr->next = prev;
            prev = curr;
            curr = save;
        }

        ListNode* l = head;
        ListNode* r = prev;

        while(l != nullptr && r != nullptr){
            ListNode* sl = l->next;
            ListNode* sr = r->next;

            l->next = r;

            if (sl == nullptr) {
                r->next = sr;
            } else {
                r->next = sl;
            }

            l = sl;
            r = sr;
        }
    }
};
