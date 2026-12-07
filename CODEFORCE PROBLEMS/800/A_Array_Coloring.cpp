/*A. Array Coloring
time limit per test1 second
memory limit per test256 megabytes
You are given an array consisting of n
 integers. Your task is to determine whether it is possible to color all its elements in two colors in such a way that the sums of the elements of both colors have the same parity and each color has at least one element colored.

For example, if the array is [1,2,4,3,2,3,5,4
], we can color it as follows: [1,2,4,3,2,3,5,4
], where the sum of the blue elements is 6
 and the sum of the red elements is 18
.

Input
The first line contains an integer t
 (1≤t≤1000
) — the number of test cases.

Each test case begins with a line containing an integer n
 (2≤n≤50
) — the length of the array a
.

The next line contains n
 integers a1,a2,…,an
 (1≤ai≤50
) — the elements of the array a
.

Output
For each test case, output "YES" (without quotes) if it is possible to color the array in two colors in such a way that the sums of the elements of both colors have the same parity and each color has at least one element colored, and "NO" otherwise.

You can output "Yes" and "No" in any case (for example, the strings "yES", "yes", and "Yes" will be recognized as correct answers).

Solution: Let S = sum(Blue) + sum(Red) = total sum.

sum(Blue) and sum(Red) have same parity iff S is even.

Since n >= 2, any partition into 2 non-empty groups works when S is even.

So:

total sum % 2 == 0 → YES
total sum % 2 == 1 → NO
Which is same as: count of odd numbers is even → YES, else NO.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canColorArray(const vector<int>& arr){
        int n = arr.size();
        int oddCount = 0;
        for(int i = 0; i < n; i++){
            if(arr[i] % 2 == 1){
                oddCount++;
            }
        }
        return oddCount % 2 == 0;
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }
        Solution solution;
        if(solution.canColorArray(arr)){
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}