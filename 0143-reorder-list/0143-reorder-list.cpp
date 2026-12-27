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
        vector<int> v1;
        vector<int> v2;
        int st = 0;
        int end = 0;
        int idx = 0;

        ListNode* temp = head;

        while(temp != nullptr){
            v1.push_back(temp->val);
            temp = temp->next;
        }

        end = v1.size() - 1;

        while(st <= end){
            v2.push_back(v1[st]);
            v2.push_back(v1[end]);

            st++;
            end--;
        }

        temp = head;
        
        while(temp != nullptr){
            temp->val = v2[idx++];
            temp = temp->next;
        }

        return;
    }
};