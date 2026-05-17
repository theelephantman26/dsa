using namespace std;

#include <algorithm>
#include <iostream>
#include <vector>
#include "move_duplicates.h"


int ThreeSumClosestSolution::solve(vector<int>& arr, int targetSum) {
    if (arr.size() < 3) {
        return -1;
    }
    std::sort(arr.begin(), arr.end());
    // TODO: Write your code here
    int y, z;
    int n = arr.size();
    int smallest_difference = numeric_limits<int>::max();
    for (int x = 0; x < n - 2; x++) {
        y = x + 1;
        z = n - 1;
        while (y < z) {
            int sum = arr[x] + arr[y] + arr[z];
            int targetDiff = targetSum - sum;
            if (targetDiff == 0) {
                return sum;
            }
            if (abs(targetDiff) < abs(smallest_difference) or abs(targetDiff) == abs(smallest_difference) and targetDiff < smallest_difference) {
                smallest_difference = targetDiff;
            }
            if (targetDiff > 0) {
                y++;
            }
            else {
                z--;
            }
        }
    }
    return targetSum - smallest_difference;
}