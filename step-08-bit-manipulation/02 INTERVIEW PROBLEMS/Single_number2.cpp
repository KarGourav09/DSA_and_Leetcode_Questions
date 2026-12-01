/*137. Single Number II, Medium
Given an integer array nums where every element appears three times except for one, which appears exactly once. Find the single element and return it.
You must implement a solution with a linear runtime complexity and use only constant extra space.

Example 1:

Input: nums = [2,2,3,2]
Output: 3
Example 2:

Input: nums = [0,1,0,1,0,1,99]
Output: 99
 
Constraints:
1 <= nums.length <= 3 * 104
-231 <= nums[i] <= 231 - 1
Each element in nums appears exactly three times except for one element which appears once.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result = 0;
        for(int i = 0; i < 32; i++){
            int sum = 0;

            for(int num : nums){
                if((num >> i) & 1){
                    sum++;
                }
            }
            if(sum % 3 != 0){
                result = result | (1 << i);
            }
        }
        return result;
    }
};

int main() {
    Solution solution;
    vector<int> nums1 = {2, 2, 3, 2};
    cout << "Single number in [2, 2, 3, 2]: " << solution.singleNumber(nums1) << endl; // Output: 3

    vector<int> nums2 = {0, 1, 0, 1, 0, 1, 99};
    cout << "Single number in [0, 1, 0, 1, 0, 1, 99]: " << solution.singleNumber(nums2) << endl; // Output: 99

    return 0;
}