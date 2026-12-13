class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        if (head == NULL) return NULL;

        stack<ListNode*> s;
        ListNode* temp = head;

        // push all nodes
        while (temp != NULL) {
            s.push(temp);
            temp = temp->next;
        }

        // new head
        head = s.top();
        s.pop();
        temp = head;

        // rebuild list
        while (!s.empty()) {
            temp->next = s.top();
            s.pop();
            temp = temp->next;
        }

        temp->next = NULL;   // important

        return head;
    }
};