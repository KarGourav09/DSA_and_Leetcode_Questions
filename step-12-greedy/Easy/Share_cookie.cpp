/*455. Assign Cookies, Easy
Assume you are an awesome parent and want to give your children some cookies. But, you should give each child at most one cookie.

Each child i has a greed factor g[i], which is the minimum size of a cookie that the child will be content with; and each cookie j has a size s[j]. If s[j] >= g[i], we can assign the cookie j to the child i, and the child i will be content. Your goal is to maximize the number of your content children and output the maximum number.

 

Example 1:

Input: g = [1,2,3], s = [1,1]
Output: 1
Explanation: You have 3 children and 2 cookies. The greed factors of 3 children are 1, 2, 3. 
And even though you have 2 cookies, since their size is both 1, you could only make the child whose greed factor is 1 content.
You need to output 1.
Example 2:

Input: g = [1,2], s = [1,2,3]
Output: 2
Explanation: You have 2 children and 3 cookies. The greed factors of 2 children are 1, 2. 
The cookies have sizes 1, 2, and 3. The first child can be satisfied with the cookie of size 1, and the second child can be satisfied with the cookie of size 2. 
You have 3 cookies and their sizes are big enough to gratify all of the children, 
You need to output 2.
 

Constraints:

1 <= g.length <= 3 * 104
0 <= s.length <= 3 * 104
1 <= g[i], s[j] <= 231 - 1

Solution: If the smallest available cookie cannot satisfy the least greedy remaining child, then that cookie cannot satisfy any other remaining child either. 
Because all other remaining children have greed factors greater than or equal to this child. So a cookie that is too small can be skipped immediately.

Time Complexity: O(nlogn + mlogm) where n is the number of children and m is the number of cookies.
Space Complexity: O(1) if we ignore the space required for sorting.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        int childIndex = 0;
        int cookieIndex = 0;

        while (childIndex < g.size() && cookieIndex < s.size()) {
            if (s[cookieIndex] >= g[childIndex]) {
                childIndex++;
            }
            cookieIndex++;
        }
        return childIndex;
    }
};

int main() {
    Solution solution;
    vector<int> g = {1, 2, 3};
    vector<int> s = {1, 1};
    int result = solution.findContentChildren(g, s);
    cout << "Output: " << result << endl; // Output: 1

    g = {1, 2};
    s = {1, 2, 3};
    result = solution.findContentChildren(g, s);
    cout << "Output: " << result << endl; // Output: 2

    return 0;
}