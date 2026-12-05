/*435. Non-overlapping Intervals, Medium
Given an array of intervals intervals where intervals[i] = [starti, endi], return the minimum number of intervals you need to remove to make the rest of the intervals non-overlapping.

Note that intervals which only touch at a point are non-overlapping. For example, [1, 2] and [2, 3] are non-overlapping.

 

Example 1:

Input: intervals = [[1,2],[2,3],[3,4],[1,3]]
Output: 1
Explanation: [1,3] can be removed and the rest of the intervals are non-overlapping.
Example 2:

Input: intervals = [[1,2],[1,2],[1,2]]
Output: 2
Explanation: You need to remove two [1,2] to make the rest of the intervals non-overlapping.
Example 3:

Input: intervals = [[1,2],[2,3]]
Output: 0
Explanation: You don't need to remove any of the intervals since they're already non-overlapping.
 

Constraints:

1 <= intervals.length <= 105
intervals[i].length == 2
-5 * 104 <= starti < endi <= 5 * 104

Solution: 
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Orders intervals by smaller end time first.
    static bool comp(vector<int>& first, vector<int>& second) {
        return first[1] < second[1];
    }

    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        if (intervals.empty()) {
            return 0;
        }

        sort(intervals.begin(), intervals.end(), comp);

        int removeCount = 0;
        int lastEndTime = intervals[0][1];

        for(int i = 1; i < intervals.size(); i++){
            if(intervals[i][0] < lastEndTime){
                removeCount++;
            }else {
                lastEndTime = intervals[i][1];
            }
        }
        return removeCount;
    }
};

int main() {
    Solution solution;
    vector<vector<int>> intervals = {{1,2},{2,3},{3,4},{1,3}};
    int result = solution.eraseOverlapIntervals(intervals);
    cout << result << endl; // Output: 1
    return 0;
}