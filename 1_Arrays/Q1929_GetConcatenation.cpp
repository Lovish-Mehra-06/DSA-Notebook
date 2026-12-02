/*
 * Problem Info : getConcatenation
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

/*
?   T: O(n)  where n is the length of the input array.
Although we iterate through the input once, we still perform 2n total writes to the output array.
?   S: O(n)  as we must allocate an array of size 2n for the output.
*/

//!--------- 1. Iteration (2 Pass)---------
vector<int> getConcatenation(vector<int> &nums)
{
    vector<int> ans;
    for (int i = 0; i < 2; ++i)
        for (int num : nums)
            ans.push_back(num);

    return ans;
}

//!--------- 2. Iteration (One Pass)---------
vector<int> getConcatenation(vector<int> &nums)
{
    int n = nums.size();
    vector<int> ans(2 * n);
    for (int i = 0; i < n; ++i)
        ans[i] = ans[i + n] = nums[i];

    return ans;
}