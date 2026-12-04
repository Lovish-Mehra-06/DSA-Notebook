/*
 * Problem Info : 35 Search Insert Position
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

/*
! ------------------------------------ Approach 1: Linear Search ----------------------------------------
?   T: O(n)
?   S: O(1)
*/
int searchInsert(vector<int> &nums, int target)
{
    for (int i = 0; i < nums.size(); i++)
        if (nums[i] >= target) // First index where element >= target
            return i;          // Return index (existing or insertion position)

    return nums.size(); // Target is greater than all elements, return the length of the array to insert at the end
}

/*
! ------------------------------------ Approach 2: Iterative Binary Search ------------------------------
?   T: O(log n)
?   S: O(1)

Why return l works ?
When the binary search ends (l > r):
    - r points to the index just before the insertion position.
    - l points to the correct insertion position.***
This handles all cases:
    - Target exists → returns its index.
    - Target is smaller than all elements → returns 0.
    - Target is greater than all elements → returns nums.size().
    - Target lies between two elements → returns the index where it should be inserted.

No changes needed.
*/
int searchInsert(vector<int> &nums, int target)
{
    int l = 0, r = nums.size() - 1;
    while (l <= r)
    {
        int mid = l + ((r - l) / 2);

        if (nums[mid] > target)
            r = mid - 1;
        else if (nums[mid] < target)
            l = mid + 1;
        else
            return mid;
    }
    return l; // just instead of -1, return l to get the insertion position
}

//* -------------------- Other approaches --------------------
class Solution
{
public:
    int searchInsert(vector<int> &nums, int target)
    {
        int res = nums.size();
        int l = 0, r = nums.size() - 1;
        while (l <= r)
        {
            int mid = (l + r) / 2;
            if (nums[mid] == target)
            {
                return mid;
            }
            if (nums[mid] > target)
            {
                res = mid;
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }
        return res;
    }
};
// or using inbuilt function
class Solution
{
public:
    int searchInsert(vector<int> &nums, int target)
    {
        auto it = lower_bound(nums.begin(), nums.end(), target);
        return it - nums.begin();
    }
};
// or using upper_bound
class Solution
{
public:
    int searchInsert(vector<int> &nums, int target)
    {
        auto it = upper_bound(nums.begin(), nums.end(), target);
        return it - nums.begin();
    }
};