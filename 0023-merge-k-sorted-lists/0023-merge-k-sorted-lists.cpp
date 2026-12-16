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
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        priority_queue<pair<int, ListNode*>, vector<pair<int, ListNode*>>,
                       greater<pair<int, ListNode*>>>
            a;

        ListNode* dummy = new ListNode(0);
        ListNode* tail = dummy;

        for (auto i : lists) {
            if (i != nullptr) {
                a.push({i->val, i}); // pushec all heads
            }
        }

        while (!a.empty()) {

            // Get the address of the smallest node
            ListNode* node = a.top().second;
            a.pop();
            tail->next = node;
            tail = tail->next;
            // Push the successor of the removed node
            if (node->next != nullptr) {
                a.push({node->next->val, node->next});
            }
        }
        return dummy->next;
    }
};