/*
 * Problem Info : 374. Guess Number Higher or Lower
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

int guess(int num)
{
    int pick = 6;
    if (num == pick)
        return 0;
    else if (num < pick)
        return 1;
    else
        return -1;
}

//! -------------Linear Search Approach ------------- TLE :(
//?  T: O(n)
//?  S: O(1)
int guessNumber(int n)
{
    for (int i = 0; i < n; i++)
        if (guess(i) == 0)
            return i;
    return n;
}

//! ------------- Binary Search Approach -------------
//?  T: O(log n)
//?  S: O(1)
int guessNumber(int n)
{
    int l = 0;
    int r = n;
    while (l <= r)
    {
        int mid = l + ((r - l) / 2);
        if (guess(mid) == 1)
            l = mid + 1;
        else if (guess(mid) == -1)
            r = mid - 1;
        else
            return mid;
    }
    return -1;
}

//! -------------Ternary Search Approach -------------
//?  T: O(log₃ n)
//?  S: O(1)
int guessNumber(int n)
{
    int l = 1, r = n;
    while (true)
    {
        int m1 = l + (r - l) / 3;
        int m2 = r - (r - l) / 3;
        if (guess(m1) == 0)
            return m1;
        if (guess(m2) == 0)
            return m2;
        if (guess(m1) + guess(m2) == 0)
        {
            l = m1 + 1;
            r = m2 - 1;
        }
        else if (guess(m1) == -1)
            r = m1 - 1;
        else
            l = m2 + 1;
    }
}