/*
 * Problem Info : 875. Koko Eating Bananas
 * Platform     : LeetCode
 * Difficulty   : Medium
 */

#include <bits/stdc++.h>
using namespace std;

//! -------------------------------------- Brute Force --------------------------------------
int minEatingSpeed(vector<int> &piles, int h)
{
    int speed = 1;
    while (true)
    {
        long long totalTime = 0;
        for (int pile : piles)
            totalTime += (pile + speed - 1) / speed;

        if (totalTime <= h)
            return speed;
        speed++;
    }
}
//! -------------------------------------- Binary Search --------------------------------------
// The idea is to use binary search to find the minimum eating speed that allows Koko to finish all the bananas within h hours. The search space for the eating speed is between 1 and the maximum number of bananas in any pile. For each candidate speed, we calculate the total time it would take to eat all the piles and adjust our search range accordingly.
//? T: O(n * log m),     where n is the number of piles and m is the maximum number of bananas in any pile. The binary search runs in log m time, and for each candidate speed, we need to iterate through all piles to calculate the total time, which takes O(n) time.
//? S: O(1),             as we are using a constant amount of extra space.
int minEatingSpeed(vector<int> &piles, int h)
{
    int l = 1;
    int r = *max_element(piles.begin(), piles.end());
    int ans = r;

    while (l <= r)
    {
        int k = l + (r - l) / 2;
        long long totalTime = 0;

        for (int p : piles)
            totalTime += (p + k - 1) / k; // Ceiling division
        //  totalTime += int(p/k); IS WRONG, we need 7/3 ->3 hrs not 2 be careful

        if (totalTime <= h)
        {
            ans = k;
            r = k - 1; // Try a smaller eating speed
        }
        else
            l = k + 1; // Need a faster eating speed

        return ans;
    }
}