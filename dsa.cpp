// dsa.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <algorithm>
#include <vector>
#include "move_duplicates.h"
#include "two_pointers.h"
#include "linked_list.h"

using namespace std;

std::vector<std::vector<int>> threeSum(std::vector<int>& nums) {
    std::sort(nums.begin(), nums.end());
    std::vector<std::vector<int>> result = {};
    int y = 0;
    int z = nums.size() - 1;
    for (int x = 0; x < nums.size()-2; x++) {
        y = x+1;
        z = nums.size() - 1;
        if (nums[x] >= 0) {
            break;
		}
        if(x == 0 or nums[x] != nums[x - 1]){
            while (y < z) {
                int sum = nums[x] + nums[y] + nums[z];
                if (sum < 0) {
                    y += 1;
                }
                else if (sum > 0) {
                    z -= 1;
                }
                else {
                    std::vector<int> answer = { nums[x], nums[y], nums[z] };
                    result.push_back(answer);
                    y += 1;
                    z -= 1;
                    while (y < z and nums[y] == nums[y - 1]) {
                        y += 1;
					}
                    while (y < z and nums[z] == nums[z + 1]) {
						z -= 1;
                    }
                }
            }
		}
    }
    // Replace this placeholder return statement with your code
    return result;
}

int dutchNationalFlagSolution() {
    vector<int> arr = { 2, 2, 0, 1, 2, 0 };// { 0, 1, 2, 1,1,1,0,0,2,2,2,1,1,0,1,0,0};
    DutchNationalFlagSolution solution;
    vector<int> result = solution.solve(arr);
    for (const auto& element : result) {
        std::cout << element << ",";
    }
    return 0;
}

void printList(ListNode* head) {
    if (head == nullptr) {
        std::cout << "(empty)\n";
        return;
    }

    ListNode* cursor = head;
    while (cursor != nullptr) {
        std::cout << cursor->val;
        if (cursor->next != nullptr) {
            std::cout << " -> ";
        }
        cursor = cursor->next;
    }
    std::cout << "\n";
}

int main() {
    vector<int> arr = { 1, 2 };
    ListNode *head, *curr;
    head = nullptr;
    curr = head;
    for (auto& element : arr) {
        if (head == nullptr) {
            head = new ListNode(element);
            curr = head;
        }
        else {
            curr->next = new ListNode(element);
            curr = curr->next;
        }
    }

    RearrangeLinkedList solver;
    ListNode *newhead = solver.solve(head);
    printList(newhead);
    return 0;
}

int palindromeSolver() {
    vector<int> arr = { 1 }; //,3,4,3,2,1 };
    ListNode *head;
    ListNode *curr;
    head = nullptr;
    curr = head;
    for (auto& element : arr) {
        ListNode* newNode = new ListNode(element);
        if (curr == nullptr) {
            curr = newNode;
            head = curr;
        } else {
            curr->next = newNode;
            curr = curr->next;
        }
    }
    PalindromeList solver;

    cout << "Is this a Palindrome? " << solver.solve(head);
    return 0;
}

int minimumWindowSortSolution() {
    return dutchNationalFlagSolution();
    
    vector<int> arr = { 1, 2, 5, 3, 7, 10, 9, 12 }; //{ 1, 3, 2, 0, -1, 7, 10 };// { 0, 1, 2, 1,1,1,0,0,2,2,2,1,1,0,1,0,0};
    MinimumWindowSort solution;
    int result = solution.solve(arr);
    cout << result;
    return 0;
}

int compareBackspacedStrings() {
    string str1 = "xywrrmp";
    string str2 = "xywrrmu#p";

    CompareBackspacedStrings solution;
    cout << solution.solve(str1, str2);
    return 0;
}

int quadrupleSumToTargetSolution() {
    vector<int> arr = { 4, 1, 2, -1, 1, -3 };
    QuadrupleSumToTargetSolution solution;
    vector<vector<int>> result = solution.solve(arr, 1);
    for (const auto& quadruple : result) {
        for (const auto& element : quadruple) {
            cout << element << ",";
        }
        cout << "\n";
    }
    cout << "completed";
    return 0;
}


int tripletsWithSmallerSolution() {
    vector<int> arr = { 39, -55, 11, 69, 4, -9, 6, 23 };
    int target = 21;
    TripletsWithSmallerSumSolution solution;
    int result = solution.solve(arr, target);
    cout << result << endl;
    return 0;
}

int threeSumClosestSolution() {
    vector<int> arr = { 39, -55, 11, 69, 4, -9, 6, 23 };
    int target = -72;

	ThreeSumClosestSolution solution;
    int result = solution.solve(arr, target);
	cout << result << endl;
    return 0;
}

int threeSum() {
    vector<int> arr = { -5, -4, -2, 0, 1, 2, 3, 5 };
    ThreeSumSolution solution;
    vector<vector<int>> result = solution.solve(arr);
    for (const auto& element : result) {
        for (const auto& value : element) {
            std::cout << value << ",";
        }
        std::cout << "\n";
    }
	return 0;
}

int sortedArraySquare() {
    vector<int> arr = { -19, -6, -6, -4, -2, 0, 1, 3, 4, 10, 11 };
    SortedArraySquareSolution solution;
    std::vector<int> result = solution.solveInPlace(arr);
    for (const auto& value : result) {
        std::cout << value << ",";
    }
    return 0;
}

int moveElementsRun() {
    vector<int> arr = { 1,2,2,3,4,4,4,5,5,5,6,6 };
    Solution solution;
    int result = solution.moveElements(arr);
    cout << result << endl;
    return 0;
}

vector<vector<int>> threeSumRun()
{
    std::vector<int > input = { -1, 0, 1, 2, -1, -4 };
    std::vector<std::vector<int>> result = threeSum(input);
    for (const auto& element : result) {
        for (const auto& value : element) {
            std::cout << value << ",";
        }
        std::cout << "\n";
    }
    std::cout << "Hello World!\n";
    return result;
};

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
