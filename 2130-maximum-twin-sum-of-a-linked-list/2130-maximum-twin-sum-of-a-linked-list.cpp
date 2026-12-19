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
    int pairSum(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        int maxSum = 0;

        // 5 4 2 1 NULL
        // ^
        while(fast){
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* prev = nullptr;
        ListNode* Nxt = nullptr;

        // Reverse linkedin list from middle
        while(slow){
            Nxt = slow->next; // 2 1 0
            slow->next = prev;
            prev = slow;
            slow = Nxt;
        }

        // After this we have 2 linked lists, head and prev 
        ListNode* temp1 = head;
        ListNode* temp2 = prev;

        while((temp1 != nullptr) && (temp2 != nullptr)){
            if((temp1->val + temp2->val) > maxSum){
                maxSum = temp1->val + temp2->val;
            }
            temp1 = temp1->next;
            temp2 = temp2->next;
        }

        return maxSum;
    }
};