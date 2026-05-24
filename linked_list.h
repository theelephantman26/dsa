#pragma once

#include <iostream>
#include <vector>

using namespace std;

class ListNode {
public:
    int val = 0;
    ListNode* next;

    ListNode(int value) {
        this->val = value;
        next = nullptr;
    }
};

class PalindromeList {
public:
    bool solve(ListNode *head);
};

class RearrangeLinkedList {
public:
    ListNode* solve(ListNode* head);
};

class CycleWithinCycle {
public:
    bool solve(vector<int> array);
};