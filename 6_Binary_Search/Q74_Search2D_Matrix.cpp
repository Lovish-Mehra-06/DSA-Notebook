/*
 * Problem Info : 74 Search in a 2D matrix
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        int row = matrix.size();
        int col = matrix[0].size();

        int start = 0;
        int end = ((row * col) - 1);

        while (start <= end)
        {
            int mid = start + (end - start) / 2;
            int element = matrix[mid / col][mid % col];

            if (target == element)
                return 1;
            else if (target > element)
                start = mid + 1;
            else
                end = mid - 1;
        }
        return 0;
    }
};

// Practice - fixed with ai
bool searchMatrix(vector<vector<int>> &matrix, int target)
{
    int rows = matrix.size();
    int cols = matrix[0].size();

    int start = 0;
    int end = (rows * cols) - 1;

    while (start <= end)
    {
        int mid = start + ((end - start) / 2);

        int row = int(mid / cols);
        int col = int(mid % cols);

        int ele = matrix[row][col];

        if (ele < target)
            start = mid + 1;
        else if (ele > target)
            end = mid - 1;
        else
            return true;
    }
    return false; // not found
}

/*
Visuals:


rows =4  cols = 3

    0 1 2
___________
0 | 1 2 3
1 | 4 5 6
2 | 7 8 9
3 | 10 11 12



*/

//! -------------------------------------- Staircase Method --------------------------------------
class Solution
{
public:
    bool searchMatrix(vector<vector<int>> &matrix, int target)
    {
        int m = matrix.size(), n = matrix[0].size();
        int r = 0, c = n - 1;

        while (r < m && c >= 0)
        {
            if (matrix[r][c] > target)
                c--;
            else if (matrix[r][c] < target)
                r++;
            else
                return true;
        }
        return false;
    }
};