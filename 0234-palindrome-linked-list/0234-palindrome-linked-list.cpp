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
    bool isPalindrome(ListNode* head) {
        // We can use fast and slow pointer
        // Use stack and keep adding elements until we reach middle of LL
        // Start comparing stack.top() and pop

        stack<int> s;
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != nullptr && fast->next != nullptr){
            s.push(slow->val);
            slow = slow->next;
            fast = fast->next->next;
        }

        if(fast != nullptr){
            slow = slow->next;
        }

        while(slow != nullptr && !s.empty()){
            if(s.top() != slow->val){
                return false;
            }
            s.pop();
            slow = slow->next;
        }

        return true;
    }
};