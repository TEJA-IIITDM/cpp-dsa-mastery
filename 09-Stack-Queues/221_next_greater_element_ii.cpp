/*
    Problem: Next Greater Element II (LeetCode 503)
    Platform: LeetCode / Striver's A2Z DSA Sheet
    Link: https://leetcode.com/problems/next-greater-element-ii/
    Difficulty: Medium
    Approach: Monotonic Decreasing Stack — preloading circular suffix elements (or 2N modulo traversal)
    Time: O(N)
    Space: O(N) auxiliary space
*/
#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> result(n, -1);
        stack<int> st;

        // Simulate doubling the array by iterating from 2*n - 1 down to 0
        for (int i = 2 * n - 1; i >= 0; i--) {
            int curr = nums[i % n];

            while (!st.empty() && st.top() <= curr) {
                st.pop();
            }

            // Record answers only during the actual array pass (i < n)
            if (i < n) {
                result[i] = st.empty() ? -1 : st.top();
            }

            st.push(curr);
        }

        return result;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 2, 1};

    vector<int> ans = sol.nextGreaterElements(nums);

    cout << "Circular Next Greater Elements: ";
    for (int x : ans) {
        cout << x << " ";
    }
    cout << endl;
    // Output: 2 -1 2

    return 0;
}