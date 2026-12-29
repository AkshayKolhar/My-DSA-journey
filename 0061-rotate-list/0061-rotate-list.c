/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* rotateRight(struct ListNode* head, int k) {

    if (head == NULL || head->next == NULL || k == 0)
        return head;

    struct ListNode *temp = head;
    int length = 1;

    // Find the last node and calculate length
    while (temp->next != NULL) {
        temp = temp->next;
        length++;
    }

    // Connect last node to first node
    temp->next = head;

    // Calculate actual rotations
    k = k % length;

    // Find new tail
    int steps = length - k;

    temp = head;

    for (int i = 1; i < steps; i++) {
        temp = temp->next;
    }

    // Set new head
    head = temp->next;

    // Break the circular link
    temp->next = NULL;

    return head;
}