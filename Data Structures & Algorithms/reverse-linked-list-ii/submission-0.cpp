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
        if (left == right) return head;
        ListNode dummy(0, head);
        ListNode* prev = &dummy;
        ListNode* cur = head;
        while (left-- > 1) {
            prev = cur;
            cur = cur->next;
            right--;
        }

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