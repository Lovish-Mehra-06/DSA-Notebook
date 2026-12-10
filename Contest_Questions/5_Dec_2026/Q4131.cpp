/*
*My intution:
 to store the string with its key in vector<string, int> by seperateing first using  " "
then using # then decrpy all strings using their int(key value) and adding to a "ans" string  and " " in btw

*/

/*
 * Problem Info : Problem Link
 * Platform     : LeetCode
 * Difficulty   : Medium
 */

#include <bits/stdc++.h>
using namespace std;

int main()
{
    string ch = "abcde";
    int k = 1;

    int n = ch.size();
    for (int i = 0; i < n; i++)
        cout << ch[i] << " ";
    cout << endl;

    for (int i = 0; i < n; i++)
        cout << ch[i] - 0 << " ";
    cout << endl;

    for (int i = 0; i < n; i++)
        cout << ch[i] - k << " ";
    cout << endl;

    for (int i = 0; i < n; i++)
        cout << char((ch[i] - k) % 26 + int('a')) << " ";
    cout << endl;

    for (int i = 0; i < n; i++)
    {
        char v = ch[i];
        cout << ((v - 'a' - k + 26) % ('a' + 26)) << " ";
    }
    cout << endl;

    for (int i = 0; i < n; i++)
    {
        char v = ch[i];
        cout << 'a' + ((v - k - 'a' + 26) % 26) << " ";
    }
    cout << endl;

    for (int i = 0; i < n; i++)
    {
        char v = ch[i];
        cout << 'a' + (v - 'a' - k + 26) % 26 << " ";
    }
    cout << endl;

    return 0;
}