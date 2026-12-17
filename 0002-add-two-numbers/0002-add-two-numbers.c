/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    // Let's shift some gears about our previous approach
    // Since we have max digit size of 100, we can not fit this in any data type
    // We will use carry method to add 2 numbers
    // Since both LL are in reverse order this helps us calculate the sum
    // We will keep adding 2 nodes and generate new ans node for each iteration
    // I will have to take care if one of the LL ends early
    // Also add one more node if we have carry at the end
    // This approach is using one of the LL that is passed on to us, without using malloc to create new LL for ans
    
    struct ListNode* ans = l1;
    struct ListNode* prev = ans;
    int sum = 0, v1 = 0, v2 = 0;
    int carry = 0;

    while(l1 != NULL || l2 != NULL){
        v1 = (l1 != NULL) ? l1->val : 0;
        v2 = (l2 != NULL) ? l2->val : 0;

        sum = v1 + v2 + carry;

        carry = sum / 10;
        sum = sum % 10;

        if(l1 != NULL){
            l1->val = sum;
            prev = l1;
            l1 = l1->next;
        } else {
            prev->next = l2;
            l1 = l2;
            l1->val = sum;

            prev = l1;
            l1 = l1->next;
            l2 = NULL;
        }

        if(l2 != NULL){
            l2 = l2->next;
        }

    }

    //Create new node if we still have carry left at the end
    if(carry){
        struct ListNode* newNode = malloc(sizeof(struct ListNode));
        newNode->val = carry;
        newNode->next = NULL;

        prev->next = newNode;
    }
    
    return ans;
}