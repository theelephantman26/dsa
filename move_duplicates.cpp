using namespace std;

#include "move_duplicates.h"
#include <iostream>
#include <vector>

int Solution::moveElements(vector<int>& arr) {
    // TODO: Write your code here
    int i = 0;
    int j = 1;
    while (j < arr.size()) {
        if (arr[j] != arr[j - 1]) {
            arr[i] = arr[j - 1];
            i += 1;
        }
        j += 1;
    }
    return i + 1;
};