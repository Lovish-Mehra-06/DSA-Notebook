/*
 * Problem Info : 69. Sqrt(x)
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;
//! ------------------------------------ Approach 1: Brute Force ----------------------------------------
//?  T: O(√n)
//?  S: O(1)
int mySqrt(int x)
{
    if (x == 0)
        return 0;

    int res = 1;
    for (int i = 1; i <= x; i++)
    {
        if ((long long)i * i > x)
            return res;
        res = i;
    }

    return res;
}

//! ------------------------------------ Approach 2: Built-in Function ----------------------------------------
//? T: O(1)
//? S: O(1)
// return (int)sqrt(x);

//! ------------------------------------ Approach 3: Binary Search ----------------------------------------
//? T: O(log n)
//? S: O(1)
int mySqrt(int x)
{
    if (x == 0)
        return 0;
    int l = 0, r = x;
    int res = -1;

    while (l <= r)
    {
        int mid = l + ((r - l) / 2);

        if ((long long)mid * mid <= x)
        {
            res = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }

    return res;
}
//! ------------------------------------ Approach 4: Recursion ----------------------------------------
//? T: O(log n)
//? S: O(log n)
int sqrtHelper(int x, int l, int r)
{
    if (l > r)
        return r;

    int mid = l + ((r - l) / 2);
    if ((long long)mid * mid == x)
        return mid;
    else if ((long long)mid * mid < x)
        return sqrtHelper(x, mid + 1, r);
    else
        return sqrtHelper(x, l, mid - 1);
}
int mySqrt(int x)
{
    if (x == 0)
        return 0;
    return sqrtHelper(x, 1, x);
}

//! ------------------------------------ Approach 5: Newton's Method ----------------------------------------
//? T: O(log n)
//? S: O(1)
int mySqrt(int x)
{
    if (x == 0)
        return 0;

    long long r = x;
    while (r * r > x)
    {
        r = (r + x / r) / 2;
    }

    return (int)r;
}
