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
    ListNode* middleNode(ListNode* head) {
        // Fast Slow pointer method

        ListNode* fast = head;
        ListNode* slow = head;
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
};

// Brute force method
// int getlength(ListNode* head) {
//         int cnt = 0;
//         while (head != NULL) {
//             cnt++;
//             head = head->next;
//         }
//         return cnt;
//     }
// ListNode* middleNode(ListNode* head) {
//         int len = getlength(head);
//         int mid = len / 2;
//         while (mid != 0) {
//             head = head->next;
//             mid--;
//         }
//         return head;
//     }