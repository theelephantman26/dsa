#include "gtest/gtest.h"

#include "../../linked_list.h"
#include "../../move_duplicates.h"
#include "../../two_pointers.h"

#include <vector>

// Helper: create and free lists
static ListNode* createList(const std::vector<int>& vals) {
    ListNode* head = nullptr;
    ListNode* curr = nullptr;
    for (int v : vals) {
        ListNode* n = new ListNode(v);
        if (!head) {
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

static std::vector<int> toVector(ListNode* head) {
    std::vector<int> out;
    while (head) {
        out.push_back(head->val);
        head = head->next;
    }
    return out;
}

// Palindrome tests
TEST(PalindromeListTest, EvenPalindrome) {
    ListNode* p = createList({1,2,2,1});
    PalindromeList solver;
    EXPECT_TRUE(solver.solve(p));
    freeList(p);
}

TEST(PalindromeListTest, NotPalindrome) {
    ListNode* p = createList({1,2,3});
    PalindromeList solver;
    EXPECT_FALSE(solver.solve(p));
    freeList(p);
}

// RearrangeLinkedList test
TEST(RearrangeLinkedListTest, BasicRearrange) {
    ListNode* head = createList({1,2,3,4,5});
    RearrangeLinkedList solver;
    ListNode* out = solver.solve(head);
    // expected ordering: 1 -> 5 -> 2 -> 4 -> 3
    std::vector<int> expected = {1,5,2,4,3};
    EXPECT_EQ(toVector(out), expected);
    freeList(out);
}

// moveElements (remove duplicates) test
TEST(MoveElementsTest, RemovesDuplicates) {
    Solution s;
    std::vector<int> arr = {1,2,2,3,4,4,4,5,5,5,6,6};
    int uniqueCount = s.moveElements(arr);
    // uniqueCount should be the number of unique elements
    EXPECT_EQ(uniqueCount, 6);
    // first unique elements should be 1..6 in order
    for (int i = 0; i < uniqueCount; ++i) {
        EXPECT_EQ(arr[i], i+1);
    }
}

// Dutch National Flag test
TEST(DutchNationalFlagTest, Sorts012) {
    DutchNationalFlagSolution solver;
    std::vector<int> arr = {2,2,0,1,2,0};
    std::vector<int> out = solver.solve(arr);
    std::vector<int> expected = {0,0,1,2,2,2};
    EXPECT_EQ(out, expected);
}

// Note: Link with gtest and gtest_main. No custom main is needed when linking gtest_main.