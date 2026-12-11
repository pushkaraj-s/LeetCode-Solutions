/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteMiddle(struct ListNode* head) {
    //Last time we solved this problem with brute force approach
    //That took us 1 travelsal to find count and 0.5 to reach middle node
    //Thos time we will solve this using Tortoise and Hare Algorithm
    //This will have slow pointer moving one step while
    //fast pointer moving 2 steps

    struct ListNode* slow = head;
    struct ListNode* fast = head;
    struct ListNode* middle = NULL;
    int skip = 0;

    if(head == NULL){
        return NULL;
    } else if (head->next == NULL){
        free(head);
        return NULL;
    }

    while(fast != NULL && fast->next != NULL){
        fast = fast->next->next;

        if(skip){
            slow = slow->next;
        }
        skip++;
    }

    middle = slow->next;
    slow->next = slow->next->next;
    printf("%d\n", slow->val);
    free(middle);
    
    
    return head;
}