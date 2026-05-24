#include <iostream>
#include <vector>
#include <string>

#include "unit_tests.h"

#include "../move_duplicates.h"
#include "../two_pointers.h"
#include "../linked_list.h"

static ListNode* createList(const std::vector<int>& vals) {
    ListNode* head = nullptr;
    ListNode* curr = nullptr;
    for (int v : vals) {
        ListNode* n = new ListNode(v);
        if (head == nullptr) {
            head = n;
            curr = n;
        } else {
            curr->next = n;
            curr = n;
        }
    }
    return head;
}
static void freeList(ListNode* head) {
    while (head) {
        ListNode* next = head->next;
        delete head;
        head = next;
    }
}

static void printList(ListNode* head) {
    if (head == nullptr) {
        std::cout << "(empty)\n";
        return;
    }
    ListNode* cur = head;
    while (cur) {
        std::cout << cur->val;
        if (cur->next) std::cout << " -> ";
        cur = cur->next;
    }
    std::cout << "\n";
}

static void testRearrangeLinkedList() {
    std::cout << "[Test] RearrangeLinkedList\n";
    ListNode* head = createList({1,2,3,4,5});
    std::cout << " Input: ";
    printList(head);

    RearrangeLinkedList solver;
    ListNode* out = solver.solve(head);
    std::cout << " Output: ";
    printList(out);

    freeList(out);
}

static void testPalindromeList() {
    std::cout << "[Test] PalindromeList\n";
    {
        ListNode* p = createList({1,2,2,1});
        PalindromeList solver;
        bool res = solver.solve(p);
        std::cout << " {1,2,2,1} is palindrome? " << (res ? "true" : "false") << "\n";
        freeList(p);
    }
    {
        ListNode* p = createList({1,2,3});
        PalindromeList solver;
        bool res = solver.solve(p);
        std::cout << " {1,2,3} is palindrome? " << (res ? "true" : "false") << "\n";
        freeList(p);
    }
}

static void testDutchFlagAndMoveElements() {
    std::cout << "[Test] DutchNationalFlagSolution and moveElements\n";
    DutchNationalFlagSolution dnf;
    std::vector<int> arr = {2,2,0,1,2,0};
    auto out = dnf.solve(arr);
    std::cout << " DutchFlag result: ";
    for (auto v : out) std::cout << v << ",";
    std::cout << "\n";

    Solution mover;
    std::vector<int> dup = {1,2,2,3,4,4,4,5,5,5,6,6};
    int uniqueCount = mover.moveElements(dup);
    std::cout << " moveElements returned: " << uniqueCount << "\n";
}

int run() {
    std::cout << "Running lightweight test runner\n\n";
    testRearrangeLinkedList();
    std::cout << "\n";
    testPalindromeList();
    std::cout << "\n";
    testDutchFlagAndMoveElements();
    std::cout << "\nAll tests finished.\n";
    return 0;
}