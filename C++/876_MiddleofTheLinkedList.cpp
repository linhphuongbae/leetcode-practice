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
        ListNode* p = head;
        ListNode* q = head;
        int length = 1;
        while(p->next != nullptr){
            length++;
            p = p->next;
        }
        int middle = length / 2;
        int count = 0;
        while(count != middle){
            count++;
            q = q->next;
        }
        return q;
    }
};

// Suppose the list has n nodes.
// After k steps: slow has moved k nodes, fast has moved 2k nodes.
// When fast reaches the end (~n steps), slow is at ~n/2, i.e., the middle.
class Solution {
public:
    ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != nullptr && fast->next!=nullptr){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
};