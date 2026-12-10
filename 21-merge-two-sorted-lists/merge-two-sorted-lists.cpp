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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* result = nullptr;
        ListNode* tail = nullptr;
        ListNode* lhs = list1;
        ListNode* rhs = list2;
        while (lhs != nullptr && rhs != nullptr) {
            if (lhs->val <= rhs->val) {    
                ListNode* newNode = new ListNode {lhs->val, nullptr};
                if (result == nullptr) {
                    result = newNode;
                } else {
                    tail->next = newNode;
                }
                tail = newNode;
                lhs = lhs->next;
            } else {
                ListNode* newNode = new ListNode {rhs->val, nullptr};
                if (result == nullptr) {
                    result = newNode;
                } else {
                    tail->next = newNode;
                }
                tail = newNode;
                rhs = rhs->next;
            }
        }
        // Pick whichever list still has nodes.
        // If both are empty, remaining will be nullptr.
        ListNode* remaining = (lhs != nullptr) ? lhs : rhs;

        while (remaining != nullptr) {
            ListNode* newNode = new ListNode{remaining->val, nullptr};

            if (result == nullptr) {
                result = newNode;
            } else {
                tail->next = newNode;
            }

            tail = newNode;
            remaining = remaining->next;
        }

        return result;
    }
};