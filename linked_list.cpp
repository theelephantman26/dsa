#include <iostream>
#include <vector>
#include "linked_list.h"

using namespace std;

bool PalindromeList::solve(ListNode *head) {
    ListNode *slow, *fast;
    slow = head;
    fast = head;
    while (fast->next and fast->next->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    ListNode* cursor = slow->next;
    slow->next = nullptr;
    ListNode* head2 = nullptr;
    ListNode* previous;
    previous = head2;
    do {
        previous = head2;
        head2 = cursor;
        cursor = cursor->next;
        head2->next = previous;
    } while (cursor != nullptr);

    ListNode* cursor1, * cursor2;
    cursor1 = head;
    cursor2 = head2;
    while (cursor1 != nullptr and cursor2 != nullptr) {
        if (cursor1->val != cursor2->val) {
            return false;
        }
        cursor1 = cursor1->next;
        cursor2 = cursor2->next;
    }
    return cursor1 == nullptr and cursor2 == nullptr or cursor1 == nullptr and cursor2->next == nullptr or cursor1->next == nullptr and cursor2 == nullptr;
}
//
//void printList(ListNode* head) {
//    if (head == nullptr) {
//        std::cout << "(empty)\n";
//        return;
//    }
//
//    ListNode* cursor = head;
//    while (cursor != nullptr) {
//        std::cout << cursor->val;
//        if (cursor->next != nullptr) {
//            std::cout << " -> ";
//        }
//        cursor = cursor->next;
//    }
//    std::cout << "\n";
//}

ListNode* RearrangeLinkedList::solve(ListNode* head) {
    if (head == nullptr or head->next == nullptr) {
        return head;
    }
    ListNode *slow, *fast;
    slow=head;
    fast=head;

    while (fast->next and fast->next->next) {
        slow = slow->next;
        fast = fast->next->next;
    }

    ListNode* head2, *cursor, *previous, *temp;
    head2 = slow->next;
    slow->next = nullptr;
    cursor = head2;
    previous = nullptr;
    while (cursor != nullptr) {
        temp = cursor->next;
        cursor->next = previous;
        previous = cursor;
        cursor = temp;
    }

    head2 = previous;

    ListNode* cursor1, * cursor2, *newhead, *newtail;
    newhead = nullptr;
    newtail = nullptr;

    while (head != nullptr and head2 != nullptr) {
        cursor1 = head;
        head = head->next;
        cursor1->next = nullptr;

        cursor2 = head2;
        head2 = head2->next;
        cursor2->next = nullptr;

        cursor1->next = cursor2;

        if (newhead == nullptr) {
            newhead = cursor1;
            newtail = cursor2;
        }
        else {
            newtail->next = cursor1;
            newtail = cursor2;
        }
    }

    if (head != nullptr) {
        newtail->next = head;
    }

    return newhead;
}

bool CycleWithinCycle::solve(vector<int> array) {
    int arr_size = array.size();
    if (arr_size < 2) {
        return false;
    }
    return false;
}