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
        // 1. walk to start node
        ListNode dummy(0, head);
        ListNode* prev = &dummy;
        ListNode* cur = head;
        // left = 1, right = 3
        left--;
        while (left--) {
            prev = prev->next;
            cur = cur->next;
            right--;
        }
        // left = 0, right = 3
        ListNode* start = prev;
        ListNode* end = cur;

        ListNode* prev2 = nullptr;
        while (right--) {
            ListNode* next = cur->next;
            cur->next = prev2;
            prev2 = cur;
            cur = next;
        }

        start->next = prev2;
        end->next = cur;

        return dummy.next;
    }
};