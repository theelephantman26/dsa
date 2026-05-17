#include <iostream>
use namespace std;

bool containsDuplicate(vector<int>& nums)
{
    // TODO: Write your code here
    map<int, bool> num_exists;
    for (const auto& x : nums) {
        if (num_exists.find(x) != num_exists.end()) {
            return false
        }
        else {
            num_exists[x] = true;
        }
    }
    return true;
}

int main() {
    vector<int> input = { 1,2,3,4,5,1 };
    cout << containsDuplicate(nums[x]);
	return 0;
}