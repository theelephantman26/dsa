using namespace std;

#include <iostream>
#include <vector>

class Solution {
public:
    int moveElements(vector<int>& arr) {
        // TODO: Write your code here
		int i = 0;
        int j = 1;
        while (j < arr.size()) {
            if (arr[j] != arr[j - 1]) {
                arr[i + 1] = arr[j - 1];
				i += 1;
            }
            j += 1;
        }
        return i;
    }

    in main() {
        vector<int> arr = { 1,2,2,3,4,4,4,5,5,5,6,6 };
        int result = moveElemnts(arr);
        cout << result << endl;
        return 0;

    }
};
