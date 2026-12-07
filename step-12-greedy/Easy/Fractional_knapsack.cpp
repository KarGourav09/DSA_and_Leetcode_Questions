/*174. Fractional Knapsack
You have n items; the i-th item has value val[i] and weight wt[i].

A knapsack can carry at most capacity units of weight.

You may take any fraction of an item (i.e. split items).

Return the maximum total value that can be placed in the knapsack, rounded to exactly 6 decimal places.

Example 1:
Input: val = [60,100,120], wt = [10,20,30], capacity = 50

Output: 240.000000

Explanation:

 • Take item 0 (w=10, v=60)

 • Take item 1 (w=20, v=100)

 • Take 2⁄3 of item 2 (w=20, v=80)

Total value = 60 + 100 + 80 = 240

Example 2:
Input: val = [60,100], wt = [10,20], capacity = 50

Output: 160.000000

Explanation: Both items fit entirely (total weight 30 ≤ 50).

Solution: To carry the maximum value in the knapsack, we have to fill them with item havinf the maximum value per unit weight first. So we will sort the items in decending order of value per unit weight using a custom comparator function then we williterate through the sorted items and keep adding them to the knapsack until we reach a point where the next item cannot be completely added to the knapsack, so we will multiply it with the remaining capacity and add it to the total value. Finally we will return the total value rounded to 6 decimal places.

Time Complexity: O(nlogn) for sorting the items and O(n) for iterating through the items, so overall O(nlogn).
Space Complexity: O(n) for storing the items in a pair array.
*/
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    static bool comp(const pair<long long, long long>& a, const pair<long long, long long>& b) {
        double r1 = static_cast<double>(a.first) / static_cast<double>(a.second);
        double r2 = static_cast<double>(b.first) / static_cast<double>(b.second);
        return r1 > r2;
    }

    double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity) {
        pair<long long, long long> arr[val.size()];
        for(int i = 0; i < val.size(); i++) {
            arr[i] = {val[i], wt[i]};
        }

        sort(arr, arr + val.size(), comp);

        double totalValue = 0.0;
        for(int i = 0; i < val.size(); i++) {
            if(capacity >= arr[i].second){
                capacity -= arr[i].second;
                totalValue += arr[i].first;
            } else {
                totalValue += (double)arr[i].first * (double)capacity / (double)arr[i].second;
                break;
            }
        }
        return totalValue;
    }
};

int main(){
    Solution s;
    vector<long long> val = {60, 100, 120};
    vector<long long> wt = {10, 20, 30};
    long long capacity = 50;
    cout << fixed << setprecision(6) << s.fractionalKnapsack(val, wt, capacity) << endl; // Output: 240.000000
    return 0;
}