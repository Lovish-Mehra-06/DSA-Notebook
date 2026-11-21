/*
 * Problem Info : Assign Umbrella on Rainy Days
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

/*
Time:  O(n)
Space: O(n) for the answer array.
Approach: Greedy.
*/

// sol1:
class Solution
{
public:
    vector<string> assignUmbrella(vector<int> &rain)
    {
        int a = 0, b = 0;
        vector<string> ans;

        for (int i = 0; i < rain.size(); i++)
        {
            if (rain[i] == 0)
                ans.push_back("None");

            else if (i == rain.size() - 1 || rain[i + 1] == 0 || a > b)
            {
                b++;
                ans.push_back("Bob");
            }

            else
            {
                a++;
                ans.push_back("Alice");
            }
        }
        return ans;
    }
};

// sol
class Solution
{
public:
    vector<string> assignUmbrella(vector<int> &rain)
    {
        int a = 0;
        int b = 0;
        vector<string> answer;

        for (int i = 0; i < rain.size(); i++)
        {
            if (rain[i] == 0)
                answer.push_back("None");

            else if (i == rain.size() - 1 || rain[i + 1] == 0)
            {
                b++;
                answer.push_back("Bob");
            }
            else if (a <= b)
            { // rain[i] == 1 && rain[i + 1] == 1 && without
              // checking i+1
                a++;
                answer.push_back("Alice");
            }
            else
            {
                b++;
                answer.push_back("Bob");
            }
        }
        return answer;
    }
};
