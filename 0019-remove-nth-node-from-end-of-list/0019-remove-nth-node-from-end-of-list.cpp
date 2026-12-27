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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        // Fast and Slow pointer
        if(head == nullptr || head->next == nullptr && n == 1){
            return nullptr;
        }
        
        ListNode* prev = new ListNode(0, head);
        ListNode* curr = head;
        ListNode* Nxt = head->next;
        int count = 0;
        int idx = 0;

        while(curr != nullptr){
            count++;
            curr = curr->next;
        }

        curr = head;

        if(count == n){
            return head->next;
        }

        while(idx != (count - n)){
            idx++;
            if(prev != nullptr) prev = prev->next;
            if(curr != nullptr) curr = curr->next;
            if(Nxt != nullptr) Nxt = Nxt->next;
        }

        prev->next = Nxt;
        cout << prev->val << endl;

        return head;
    }
};