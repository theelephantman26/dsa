using namespace std;

#include <algorithm>
#include <iostream>
#include <vector>
#include "move_duplicates.h"

vector<vector<int>> ThreeSumSolution::solve(vector<int>& arr) {
    vector<vector<int>> triplets;
    std::sort(arr.begin(), arr.end());
    int y = 0;
    int z = arr.size() - 1;
    for (int x = 0; x < arr.size() - 2; x++) {
        y = x + 1;
        z = arr.size() - 1;
        if (arr[x] >= 0) {
            break;
        }
        if (x == 0 or arr[x] != arr[x - 1]) {
            while (y < z) {
                int sum = arr[x] + arr[y] + arr[z];
                if (sum < 0) {
                    y += 1;
                }
                else if (sum > 0) {
                    z -= 1;
                }
                else {
                    std::vector<int> answer = { arr[x], arr[y], arr[z] };
                    triplets.push_back(answer);
                    y += 1;
                    z -= 1;
                    while (y < z and arr[y] == arr[y - 1]) {
                        y += 1;
                    }
                    while (y < z and arr[z] == arr[z + 1]) {
                        z -= 1;
                    }
                }
            }
        }
    }
    // Replace this placeholder return statement with your code
    return triplets;
}
