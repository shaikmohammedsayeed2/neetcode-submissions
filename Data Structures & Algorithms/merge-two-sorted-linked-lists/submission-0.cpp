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
        map<int,int,greater<int>> m;
        while(list1!=nullptr){
            m[list1->val]++;
            list1 = list1->next;
        }

        while(list2!=nullptr){
            m[list2->val]++;
            list2 = list2->next;
        }
        ListNode* final_list = nullptr;
            for (const auto& [key, value] : m) {
                for(int i = 0 ;i < value; i++){
                    final_list = new ListNode(key, final_list);
                }
       
    }
    return final_list;


    }
};
