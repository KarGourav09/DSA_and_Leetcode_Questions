/*678. Valid Parenthesis String
Medium
Topics
premium lock icon
Companies
Hint
Given a string s containing only three types of characters: '(', ')' and '*', return true if s is valid.

The following rules define a valid string:

Any left parenthesis '(' must have a corresponding right parenthesis ')'.
Any right parenthesis ')' must have a corresponding left parenthesis '('.
Left parenthesis '(' must go before the corresponding right parenthesis ')'.
'*' could be treated as a single right parenthesis ')' or a single left parenthesis '(' or an empty string "".
 

Example 1:

Input: s = "()"
Output: true
Example 2:

Input: s = "(*)"
Output: true
Example 3:

Input: s = "(*))"
Output: true
Example 4:

Input: s = "("
Output: false
 

Constraints:

1 <= s.length <= 100
s[i] is '(', ')' or '*'.

Solution: Use two stacks to store the indices of '(' and '*'. Scan from left to right. For each ')', match it with the most recent unmatched '('; if none exists, use a previous '*', or return false if neither is available.
After the scan, match each remaining '(' with a '*'. The '*' must appear after the '(' to act as its closing parenthesis. If any '(' has no later '*', the string is invalid; otherwise, it is valid.

Time: O(n)
Space: O(n)
*/

#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkValidString(string s) {
        stack<int> openIndices;
        stack<int> starIndices;

        for (int i = 0; i < s.size(); i++) {
            char c = s[i];
            if (c == '(') {
                openIndices.push(i);
            } else if (c == ')') {
                if (!openIndices.empty()) {
                    openIndices.pop();
                } else if (!starIndices.empty()) {
                    starIndices.pop();
                } else {
                    return false;
                }
            } else {
                starIndices.push(i);
            }
        }

        while (!openIndices.empty() && !starIndices.empty()) {
            if (openIndices.top() > starIndices.top()) {
                return false;
            }
            openIndices.pop();
            starIndices.pop();
        }

        return openIndices.empty();
    }
};

int main() {
    Solution obj;
    string s = "(*))";
    bool result = obj.checkValidString(s);
    cout << (result ? "true" : "false") << endl; // Output: true
    return 0;
}