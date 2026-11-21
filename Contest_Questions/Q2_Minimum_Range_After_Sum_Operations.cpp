/*
 * Problem Info : Minimum Range After Sum Operations
 * Platform     : LeetCode
 * Difficulty   : Medium
 */

#include <bits/stdc++.h>
using namespace std;

// ? ------------- T: O(1) ---------- S: O(1) ----------
/*
check my thinking :

if can't make the smallest even smaller but can make the largest = smallest + other if it make it smaller

And for larger is is no limit so it can go to infinity, but we need to find min
so,we'll take the state when the max with min is when nothing is done of after changing largest there are 2 possible cases
*/
class Solution
{
public:
    int minRange(int a, int b, int c)
    {
        int max_ele = max({a, b, c});
        int min_ele = min({a, b, c});
        int middle_ele = (a + b + c - max_ele - min_ele);

        if (middle_ele + min_ele < max_ele)
        {
            max_ele = middle_ele + min_ele;
        }

        return (max_ele - min_ele);
    }
};

// Optimal one :

class Solution
{
public:
    int minRange(int a, int b, int c)
    {
        int mn = min({a, b, c});
        int mx = max({a, b, c});
        int mid = a + b + c - mn - mx;

        return min(mx - mn, mid);
    }
};
