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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        // Add anchor points at (left-1)th node and (right+1)th node
        // Reverse LL between left and right
        // At end attach (left-1) and (right+1) nodes to reversed LL

        if(head == nullptr || head->next == nullptr || right == left){
            return head;
        }

        // 1 2 3 4 5
        // ^       ^
        //t1       t2

        ListNode dummy(0);
        dummy.next = head;

        ListNode* t1 = &dummy;
        ListNode* t2 = nullptr;
        ListNode* temp = head;
        int pos = 1;

        while(pos < left){
            t1 = temp; // This will track (left-1)th node
            temp = temp->next; // left node
            pos++;
        }

        ListNode* prev = nullptr;
        ListNode* curr = temp;
        ListNode* Nxt = temp->next;

        // Reverse LL
        while(pos <= right){
            curr->next = prev;
            prev = curr;
            curr = Nxt;
            if(curr != nullptr){
                Nxt = curr->next;
            }
            
            pos++;
        }

        t1->next = prev;
        temp->next = curr;

        return dummy.next;

    }
};