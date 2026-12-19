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
        // We can create array of this linked list
        // Use 2 pointer approach to check palindrome
        // This will be Time: O(n) and Space: O(n)

        vector<int> arr;
        int st = 0;
        int end = 0;

        ListNode* temp = head;

        // Copy LL into a vector
        while(temp != nullptr){
            arr.push_back(temp->val);
            temp = temp->next;
        }

        end = arr.size() - 1;
        cout << end << endl;
        cout << st << endl;

        // Check for palindrome
        while(st < end){
            if(arr[st] != arr[end]){
                return false;    
            }
            st++;
            end--;
        }

        return true;
    }
};