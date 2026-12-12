/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* reverseList(struct ListNode* head) {
    // To reverse we just need to change next-> pointer link of every node
    // We will carry 2 pointers, prev, curr and next
    // This can be done to avoid loss of track whole travering

    struct ListNode* prev = NULL;
    struct ListNode* curr = NULL;
    struct ListNode* nxtNode = NULL;

    if(head == NULL){
        return NULL;
    } else if( head->next == NULL){
        return head;
    }

    prev = head;
    curr = head->next;
    //nxtNode = head->next->next;

    prev->next = NULL;

    while(curr != NULL){
        nxtNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nxtNode;   
    }
    
    return prev;
}