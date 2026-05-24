#pragma once
#include <vector>
using namespace std;

class Solution {
public:
    int moveElements(vector<int>& arr);
};

class SortedArraySquareSolution {
public:
    vector<int> solve(const vector<int>& arr);

    vector<int> solveInPlace(vector<int>& arr);
};

class ThreeSumSolution {
public:
    vector<vector<int>> solve(vector<int>& arr);
};

class ThreeSumClosestSolution {
public:
    int solve(vector<int>& arr, int targetSum);
};