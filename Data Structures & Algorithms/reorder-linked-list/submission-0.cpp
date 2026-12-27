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
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast!=nullptr && fast->next!=nullptr){
            fast = fast->next->next;
            slow = slow->next;
        }
        ListNode*l2 = slow->next;
        slow->next = nullptr;
        ListNode*reverse = nullptr;
        while(l2!=nullptr){
           ListNode* l1_next_node = l2->next;
           l2->next = reverse;
           reverse = l2;
           l2 = l1_next_node;
        }
        while(reverse!=nullptr){
            ListNode* first_next = head->next;
            ListNode* second_next = reverse->next;
            head->next = reverse;
            reverse->next = first_next;
            head = first_next;
            reverse = second_next;
        }
    }
};
