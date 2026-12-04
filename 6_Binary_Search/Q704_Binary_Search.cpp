/*
 * Problem Info : 704. Binary Search
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

/*
! ------------------------------------ Approach 1: Recursive Binary Search ----------------------------------------
?   T: O(log n)
?   S: O(log n)
*/
class Solution
{
public:
    int binary_search(int l, int r, vector<int> &nums, int target)
    {
        if (l > r)
            return -1;
        int m = l + (r - l) / 2;

        if (nums[m] == target)
            return m;
        return ((nums[m] > target) ? binary_search(l, m - 1, nums, target) : binary_search(m + 1, r, nums, target));
    }

    int search(vector<int> &nums, int target)
    {
        return binary_search(0, nums.size() - 1, nums, target);
    }
};
/*
! ------------------------------------ Approach 2: Iterative Binary Search ----------------------------------------
?   T: O(log n)
?   S: O(1)
*/
class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        int l = 0, r = nums.size() - 1;
        while (l <= r) // <=  - Be Careful  and that time r = size - 1
        {
            int mid = l + ((r - l) / 2);

            if (nums[mid] > target)
                r = mid - 1;
            else if (nums[mid] < target)
                l = mid + 1;
            else
                return mid;
        }
        return -1;
    }
};

/*
! ------------------------------------ Approach 3: Build in function ----------------------------------------
?   T: O(log n)
?   S: O(1)
*/
class Solution
{
public:
    int search(vector<int> &nums, int target)
    {
        auto it = lower_bound(nums.begin(), nums.end(), target);
        return (it != nums.end() && *it == target) ? it - nums.begin() : -1;
    }
};

// ---------- other approaches: ----------
/*
! ------------------------------------ Approach 4: Upper Bound ----------------------------------------
?   T: O(log n)
?   S: O(1)
*/
int search(vector<int> &nums, int target)
{
    int l = 0, r = nums.size();

    while (l < r)
    {
        int m = l + (r - l) / 2;
        if (nums[m] > target)
        {
            r = m;
        }
        else
        {
            l = m + 1;
        }
    }
    return (l > 0 && nums[l - 1] == target) ? l - 1 : -1;
}
/*
! ------------------------------------ Approach 5: Lower Bound ----------------------------------------
?   T: O(log n)
?   S: O(1)
*/
int search(vector<int> &nums, int target)
{
    int l = 0, r = nums.size();

    while (l < r)
    {
        int m = l + (r - l) / 2;
        if (nums[m] >= target)
        {
            r = m;
        }
        else
        {
            l = m + 1;
        }
    }
    return (l < nums.size() && nums[l] == target) ? l : -1;
}
