using namespace std;

#include "two_pointers.h"
#include <algorithm>
#include <vector>
#include <iostream>
#include <string>

int TripletsWithSmallerSumSolution::solve(vector<int> arr, int targetSum) {
	if( arr.size() < 3) {
		return 0;
	}

	std::sort(arr.begin(), arr.end());
	int count = 0;
	for (int i = 0; i < arr.size() - 2; i++) {
		int left = i + 1;
		int right = arr.size() - 1;
		while (left < right) {
			int sum = arr[i] + arr[left] + arr[right];
			if (sum < targetSum) {
				count += right - left;
				left += 1;
			}
			else {
				right -= 1;
			}
		}
	}
	return count;
}

vector<int> dutchNationalFlagRev(vector<int> arr) {
	int n = arr.size();
	int left = 0;
	int right = n - 1;
	int i = 0;
	int temp;
	while (i <= right) {
		if (arr[i] == 2) {
			// swap the arr element with right and move right backwards keep i same
			temp = arr[i];
			arr[i] = arr[right];
			arr[right] = temp;

			right--;
		}
		else if (arr[i] == 0) {
			// swap the arr element with the left and move left and i forward
			temp = arr[i];
			arr[i] = arr[left];
			arr[left] = temp;

			left++;
			i++;
		}
		else {
			// move i point forward alone
			i++;
		}
	}
	return arr;
}

vector<int> DutchNationalFlagSolution::solve(vector<int> arr) {
	return dutchNationalFlagRev(arr);

	int n = arr.size();
	int i = 0;
	int left = 0;
	int right = n - 1;
	int temp;
	while (i <= right) {
		if (arr[i] == 0) {
			temp = arr[i];
			arr[i] = arr[left];
			arr[left] = temp;

			i++;
			left++;
		}
		else if (arr[i] == 2) {
			temp = arr[i];
			arr[i] = arr[right];
			arr[right] = temp;
			right--;
		}
		else {
			i++;
			continue;
		}
	}

	return arr;
}

vector<vector<int>> QuadrupleSumToTargetSolution::solve(vector<int> arr, int targetSum) {
	int n = arr.size();
	if (n < 4) {
		throw std::invalid_argument("input size must be greater than 4");
	}
	vector<vector<int>> result;
	std::sort(arr.begin(), arr.end());
	for (int i = 0; i < n - 3; i++) {
		if (i > 0 and arr[i] == arr[i - 1]) {
			continue;
		}
		for (int j = i+1; j < n - 2; j++) {
			if (j > 1 and arr[j] == arr[j - 1]) {
				continue;
			}
			int ijsum = arr[i] + arr[j];
			int left = j + 1;
			int right = n - 1;
			
			while (left < right) {
				int sum = arr[i] + arr[j] + arr[left] + arr[right];

				if (sum < targetSum) {
					left++;
				}
				else if (sum > targetSum) {
					right--;
				}
				else {
					result.push_back({ arr[i], arr[j], arr[left], arr[right] });
					left++;
					right--;
					while (arr[left] == arr[left - 1]) {
						left++;
					}
					while (arr[right] == arr[right + 1]) {
						right--;
					}
				}
			}
		}
	}
	return result;
}

bool CompareBackspacedStrings::solve(const string &str1, const string &str2) {
	int i1, i2;
	i1 = str1.length() - 1;
	i2 = str2.length() - 1;
	while (i1 >= 0 or i2 >= 0) {
		i1 = this->getNextValidCharIndex(str1, i1);
		i2 = this->getNextValidCharIndex(str2, i2);

		if ((i1 <= 0) ^ (i2 <= 0)) {
			return false;
		}
		else if (i1 <= 0 and i2 <= 0) {
			return true;
		}
		else {
			if (str1[i1] != str2[i2]) {
				return false;
			}
			i1--;
			i2--;
		}
	}
	return true;
}

int CompareBackspacedStrings::getNextValidCharIndex(const string& str, int idx) {
	int omit = 0;
	while (idx >= 0 && str[idx] == '#') {
		idx--;
		omit++;
	}
	while (omit && idx >= 0) {
		idx--;
		omit--;
	}
	return idx;
}

int MinimumWindowSort::solve(vector<int> arr) {
	int n = arr.size();
	int low = 0;
	int high = n - 1;

	while (low < n - 1 and arr[low] <= arr[low + 1]) {
		low++;
	}
	if (low == arr.size() - 1) {
		return 0;
	}
	while (high > 0 and arr[high] >= arr[high - 1]) {
		high--;
	}
	if (high == 0) {
		return 0;
	}
	int min = INT_MAX;
	int max = INT_MIN;
	for (int i = low; i <= high; i++) {
		if (arr[i] < min) {
			min = arr[i];
		}
		if (arr[i] > max) {
			max = arr[i];
		}
	}
	for (int i = low - 1; i >= 0; i--) {
		if (arr[i] > min) {
			low--;
		}
		else {
			break;
		}
	}
	for (int i = high + 1; i < n; i++) {
		if (arr[i] < max) {
			high++;
		}
		else {
			break;
		}
	}
	return high - low + 1;
}
