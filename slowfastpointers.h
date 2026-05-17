#pragma once

class ListNode {
public:
	int val=0;
	ListNode *next;
	ListNode(int val) {
		this->val = val;
		next = nullptr;
	}
};

class PalindromeLinkedList {

public:
	bool solve(ListNode* head) {
        ListNode* slow, *fast;
        slow = head;
        fast = head;
        while (fast->next and fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* cursor = slow->next;
        slow->next = nullptr;
        ListNode* previous = nullptr;
        ListNode* next;
        do {
            next = cursor->next;
            cursor->next = previous;
            previous = cursor;
        } while (next != nullptr);
	}
};