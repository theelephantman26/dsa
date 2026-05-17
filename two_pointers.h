#pragma once
using namespace std;
#include <vector>
#include <string>

class TripletsWithSmallerSumSolution {
public:
	int solve(vector<int> arr, int targetSum);
};

class DutchNationalFlagSolution {
public:
	vector<int> solve(vector<int> arr);
};

class QuadrupleSumToTargetSolution{
public:
	vector<vector<int>> solve(vector<int> arr, int targetSum);
};

class CompareBackspacedStrings {
public:
	bool solve(const string &str1, const string &str2);

	int getNextValidCharIndex(const string &str, int idx);
};

class MinimumWindowSort {
public:
	int solve(vector<int> arr);
};