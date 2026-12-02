/*
 * Problem Info : 49. Group Anagrams
 * Platform     : LeetCode
 * Difficulty   : Medium
 */

#include <bits/stdc++.h>
using namespace std;

/*
! ------------------------------------------ Approach 1: Sorting ------------------------------------------
My 1st Intuition: Anagrams have the same characters in different orders.
By sorting the characters of each string, we can group anagrams together.
The sorted version of an anagram will be identical for all its variations.


?   T: O(m∗nlogn)
?   S: O(m∗n)
Where m is the number of strings and n is the length of the longest string.
*/
class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        unordered_map<string, vector<string>> res;
        for (const auto &s : strs)
        {
            string sortedS = s;
            sort(sortedS.begin(), sortedS.end());
            res[sortedS].push_back(s);
        }
        vector<vector<string>> result;
        for (auto &pair : res)
            result.push_back(pair.second);

        return result;
    }
};
/*
! ------------------------------------------ Approach 2: Hash Table ------------------------------------------
?    T : O(m * n)

?    S : O(m * n) total space if the output groups are counted.
?    S : O(m) auxiliary space, excluding the returned output.
Where m is the number of strings and n is the length of the longest string.


*/
class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        unordered_map<string, vector<string>> res;
        for (const auto &s : strs)
        {
            vector<int> count(26, 0);
            for (char c : s)
                count[c - 'a']++;

            string key = to_string(count[0]);
            for (int i = 1; i < 26; ++i)
                key += ',' + to_string(count[i]);

            res[key].push_back(s);
        }
        vector<vector<string>> result;
        for (const auto &pair : res)
            result.push_back(pair.second);

        return result;
    }
};
