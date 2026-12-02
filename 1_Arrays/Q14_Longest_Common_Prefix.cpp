/*
 * Problem Info : 14. Longest Common Prefix
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

/*
! ------------------------------------------ Approach 1: Horizontal Scanning ------------------------------------------
? T: n*m  ; where n="length of the shortest string" & m="number of strings".
? S: 1
Auxiliary space: \(O(M)\) for the prefix string.
*/
// My Code:  -- Left Factoring One from Compiler Design :)
class Solution
{
public:
    string longestCommonPrefix(vector<string> &strs)
    {
        string prefix = strs[0];
        for (int i = 1; i < strs.size(); i++)
        {
            int j = 0;
            while (j < prefix.size() && j < strs[i].size() && prefix[j] == strs[i][j])
                j++;

            prefix = prefix.substr(0, j);
        }
        return prefix;
    }
};
//! same code with some changes in the while loop condition
class Solution
{
public:
    string longestCommonPrefix(vector<string> &strs)
    {
        // Assume the first string is the longest common prefix initially.
        string prefix = strs[0];
        // Compare the current prefix with every remaining string.
        for (int i = 1; i < strs.size(); i++)
        {
            int j = 0;
            // Compare characters one by one until:
            // 1. We reach the end of either string, or
            // 2. We find a mismatching character.
            while (j < min(prefix.length(), strs[i].length()))
            {
                // Stop when characters at the same position don't match.
                if (prefix[j] != strs[i][j])
                    break;
                // Move to the next character if both characters match.
                j++;
            }
            // Keep only the matching part of the prefix.
            // Characters after index j are removed.
            prefix = prefix.substr(0, j);
        }
        // Return the common prefix shared by all strings.
        return prefix;
    }
};

/*
! ------------------------------------------ Approach 2: Vertical Scanning ------------------------------------------
? T: n*m  ; where n="length of the shortest string" & m="number of strings".
? S: 1    ; since we did not use extra space.

*Intuition:
Instead of comparing entire strings horizontally, we can compare characters column by column across all strings.
Check if all strings have the same character at position 0, then position 1, and so on.
The moment we find a mismatch or reach the end of any string, we've found where the common prefix ends.

*Be careful the for loops and Espescially the condition in the inner loop.
*The inner loop should check if the current index is within the bounds of the current string
*and if the character at that index matches the character in the first string.
*/
string longestCommonPrefix(vector<string> &strs)
{
    for (int i = 0; i < strs[0].length(); i++)         // Iterate through each character of the first string.
        for (const string &s : strs)                   // Check the character at index i in every string.
            if (i == s.length() || s[i] != strs[0][i]) // If the current string ends OR characters don't match, the common prefix ends at index i.
                return strs[0].substr(0, i);           // Return all characters before index i.

    return strs[0]; // If no mismatch is found, the entire first string is the prefix.
}

/*
! ------------------------------------------ Approach 3: Sorting ------------------------------------------
? T: n* mLogm   ; where n="length of the LONGEST string" & m="number of strings".
? S: 1

*/
class Solution
{
public:
    string longestCommonPrefix(vector<string> &strs)
    {
        if (strs.size() == 1)
            return strs[0]; //                                                    If only one string exists, it is its own prefix.

        sort(strs.begin(), strs.end()); //                                        Sort strings lexicographically; first and last strings have the maximum prefix difference.

        for (int i = 0; i < min(strs[0].length(), strs.back().length()); i++) // Compare characters up to the shorter string's length.
            if (strs[0][i] != strs.back()[i])                                 // Stop at the first mismatching character.
                return strs[0].substr(0, i);                                  // Return the matching prefix before the mismatch.

        return strs[0]; // If no mismatch, the entire first string is the common prefix.
    }
};
/*
! ------------------------------------------ Approach 4: Trie ------------------------------------------
? T: n*m  ; where n="length of the shortest string" & m="number of strings".
? S: n

*/
class Solution
{
public:
    string longestCommonPrefix(vector<string> &strs)
    {
    }
};