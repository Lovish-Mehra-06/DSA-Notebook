/*
 * Problem Info : 1768. Merge Strings Alternately
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

//! ----------------------- Mine ----------------Your solution is Approach 2 – Two Pointers with a While Loop.
//? Time:  O( n1 + n2 )   — Each character is visited exactly once.
//? Space: O( n1 + n2 )   — Stores the merged string.
string mergeAlternately(string word1, string word2)
{
    int n1 = word1.size();
    int n2 = word2.size();

    string ans = "";
    int ctr1 = 0;
    int ctr2 = 0;

    while (ctr1 < n1 || ctr2 < n2)
    {
        if (ctr1 < n1)
            ans += word1[ctr1++];
        if (ctr2 < n2)
            ans += word2[ctr2++];
    }
    return ans;
}

//! other solutions:

//! ------------------------------------ Approach 1:     2 Pointer --- Simultaneous Traversal + Substring ----------------------------------------
string mergeAlternately(string word1, string word2)
{
    string res;
    int i = 0, j = 0;
    while (i < word1.size() && j < word2.size())
    {
        res += word1[i++];
        res += word2[j++];
    }
    res += word1.substr(i);
    res += word2.substr(j);
    return res;
}

//! ------------------------------------ Approach 2:      2 Pointer II--- Simultaneous Traversal + While Loop -------(mine)---------------------------------
string mergeAlternately(string word1, string word2)
{
    int n = word1.size(), m = word2.size();
    string res;
    int i = 0, j = 0;
    while (i < n || j < m)
    {
        if (i < n)
            res += word1[i++];
        if (j < m)
            res += word2[j++];
    }
    return res;
}
//! ------------------------------------ Approach 3:        1 Pointer --- Single Loop  -----Single Index + For Loop ----------------------------------------
string mergeAlternately(string word1, string word2)
{
    int n = word1.size(), m = word2.size();
    string res;
    for (int i = 0; i < n || i < m; i++)
    {
        if (i < n)
            res += word1[i];
        if (i < m)
            res += word2[i];
    }
    return res;
}
