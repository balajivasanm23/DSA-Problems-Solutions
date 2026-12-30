// LeetCode 61 - Rotate List
// Approach: Circular Linked List + Helper Function
// Time Complexity: O(n)
// Space Complexity: O(1)

class Solution {
public:

    // Finds the kth node
    ListNode* find(ListNode* temp, int k) {
        int cnt = 1;

        while(temp != NULL) {
            if(cnt == k)
                return temp;

            cnt++;
            temp = temp->next;
        }


        return temp;
    }

    ListNode* rotateRight(ListNode* head, int k) {

        // Handle edge cases
        if(head == NULL || head->next == NULL || k == 0)
            return head;

        // Find length and tail
        ListNode* tail = head;
        int len = 1;

        while(tail->next != NULL) {
            tail = tail->next;
            len++;
        }

        // Avoid unnecessary rotation
        if(k % len == 0)
            return head;

        // Normalize k
        k = k % len;

        // Make the list circular
        tail->next = head;

        // Find the new tail
        ListNode* newTail = find(head, len - k);

        // Update head
        head = newTail->next;

        // Break the circular connection
        newTail->next = NULL;

        return head;
    }
};
