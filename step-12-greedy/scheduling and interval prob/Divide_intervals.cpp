/*2406. Divide Intervals Into Minimum Number of Groups, Medium
You are given a 2D integer array intervals where intervals[i] = [lefti, righti] represents the inclusive interval [lefti, righti].

You have to divide the intervals into one or more groups such that each interval is in exactly one group, and no two intervals that are in the same group intersect each other.

Return the minimum number of groups you need to make.

Two intervals intersect if there is at least one common number between them. For example, the intervals [1, 5] and [5, 8] intersect.

 

Example 1:

Input: intervals = [[5,10],[6,8],[1,5],[2,3],[1,10]]
Output: 3
Explanation: We can divide the intervals into the following groups:
- Group 1: [1, 5], [6, 8].
- Group 2: [2, 3], [5, 10].
- Group 3: [1, 10].
It can be proven that it is not possible to divide the intervals into fewer than 3 groups.
Example 2:

Input: intervals = [[1,3],[5,6],[8,10],[11,13]]
Output: 1
Explanation: None of the intervals overlap, so we can put all of them in one group.
 

Constraints:

1 <= intervals.length <= 105
intervals[i].length == 2
1 <= lefti <= righti <= 106

Solution: We have to find out the maximum number of intersection happening at any point of time, then that numbersc of groups will be needed to accommodate all without intersection. For that we will first sort the intervals based on the starting time, then using two pointer approach we will find out the maximum number of intersection happening at any point of time.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end());

        vector<int> ends;
        for (const vector<int>& interval : intervals) {
            ends.push_back(interval[1]);
        }
        sort(ends.begin(), ends.end());

        int start = 0, end = 0, count = 0, maxCount = 0;
        while (start < n) {
            if (intervals[start][0] <= ends[end]) {
                count++;
                maxCount = max(maxCount, count);
                start++;
            } else {
                count--;
                end++;
            }
        }
        return maxCount;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> intervals = {{5,10},{6,8},{1,5},{2,3},{1,10}};
    std::cout << "Minimum number of groups: " << solution.minGroups(intervals) << std::endl; // Output: 3
    return 0;
}