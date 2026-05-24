#include <iostream>
#include "linked_list.h"

using namespace std;

bool PalindromeList::solve(ListNode *head) {
    if (!head || !head->next) return true;

    ListNode *slow = head, *fast = head;
    while (fast->next && fast->next->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // reverse second half starting from slow->next
    ListNode* cursor = slow->next;
    slow->next = nullptr;
    ListNode* previous = nullptr;
    while (cursor != nullptr) {
        ListNode* next = cursor->next;
        cursor->next = previous;
        previous = cursor;
        cursor = next;
    }
    ListNode* head2 = previous;

    ListNode* cursor1 = head;
    ListNode* cursor2 = head2;
    while (cursor1 != nullptr && cursor2 != nullptr) {
        if (cursor1->val != cursor2->val) {
            return false;
        }
        cursor1 = cursor1->next;
        cursor2 = cursor2->next;
    }
    return cursor1 == nullptr && cursor2 == nullptr;
}

ListNode* RearrangeLinkedList::solve(ListNode* head) {
    if (!head || !head->next) return head;

    ListNode *slow = head, *fast = head;
    while (fast->next && fast->next->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    // reverse second half
    ListNode* head2 = slow->next;
    slow->next = nullptr;
    ListNode* cursor = head2;
    ListNode* previous = nullptr;
    while (cursor != nullptr) {
        ListNode* temp = cursor->next;
        cursor->next = previous;
        previous = cursor;
        cursor = temp;
    }
    head2 = previous;

    ListNode* newhead = nullptr;
    ListNode* newtail = nullptr;

    while (head != nullptr && head2 != nullptr) {
        ListNode* cursor1 = head;
        head = head->next;
        cursor1->next = nullptr;

        ListNode* cursor2 = head2;
        head2 = head2->next;
        cursor2->next = nullptr;

        cursor1->next = cursor2;

        if (newhead == nullptr) {
            newhead = cursor1;
            newtail = cursor2;
        } else {
            newtail->next = cursor1;
            newtail = cursor2;
        }
    }

        // if any remaining nodes in head or head2 append them
    if (head != nullptr) newtail->next = head;
    if (head2 != nullptr) newtail->next = head2;

    return newhead;
}