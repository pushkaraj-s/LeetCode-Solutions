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
        
        if(head == nullptr || head->next == nullptr || left == right){
            return head;
        }

        vector<int> vec;

        ListNode* temp = head;
        ListNode* leftPtr = nullptr;

        int pos = 1;

        // Move to the left position
        while(pos < left){
            temp = temp->next;
            pos++;
        }

        leftPtr = temp;

        // Collect values from left to right (inclusive)
        while(pos <= right){
            vec.push_back(temp->val);
            temp = temp->next;
            pos++;
        }

        reverse(vec.begin(), vec.end());
        int n = vec.size();

        for(int i; i < n; i++){
            cout << vec[i] << endl;
        }

        for(int i=0; i < n; i++){
            leftPtr->val = vec[i];
            leftPtr = leftPtr->next; 
        }

        return head;
    }
};