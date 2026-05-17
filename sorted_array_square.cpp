using namespace std;

#include "move_duplicates.h"
#include <iostream> 
#include <vector>


 vector<int> SortedArraySquareSolution::solve(const vector<int>& arr) {
    int n = arr.size();
    vector<int> squares;
    // TODO: Write your code here
    int i = 0;
    int j = arr.size() - 1;
    while (i <= j) {
        if (arr[i] * arr[i] > arr[j] * arr[j]) {
            squares.emplace(squares.begin(), arr[i] * arr[i]);
            i += 1;
        }
        else {
            squares.emplace(squares.begin(), arr[j] * arr[j]);
            j -= 1;
        }
    }
    return squares;
 }

 vector<int> SortedArraySquareSolution::solveInPlace(vector<int>& arr) {
     int n = arr.size();
     // TODO: Write your code here
     int i = 0;
     int j = arr.size() - 1;
     while (i <= j) {
         int isquared = arr[i] * arr[i];
         int jsquared = arr[j] * arr[j];

         if (isquared > jsquared) {
             int ii = i;
             arr[ii] = isquared;
             while (ii < j and arr[ii] > arr[ii + 1]) {
                 int temp;
                 temp = arr[ii];
                 arr[ii] = arr[i];
                 arr[i] = temp;
                 ii += 1;
             }
             j -= 1;
         }
         else {
             arr[j] = jsquared;
             j -= 1;
         }
     }
     return arr;
 }