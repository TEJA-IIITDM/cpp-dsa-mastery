/*
    Problem: Next Greater Element I (LeetCode 496)
    Platform: LeetCode / Striver's A2Z DSA Sheet
    Link: https://leetcode.com/problems/next-greater-element-i/
    Difficulty: Easy
    Approach: Monotonic Decreasing Stack + Hash Map — traverse nums2 right-to-left to map each element to its next greater element
    Time: O(N + M)
    Space: O(M) auxiliary space
*/
#include <iostream>
#include <vector>
#include <stack>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int, int> nextGreater;
        stack<int> st;

        // Traverse nums2 from right to left using a monotonic decreasing stack
        for (int i = nums2.size() - 1; i >= 0; i--) {
            int curr = nums2[i];

            // Pop elements smaller than or equal to current element
            while (!st.empty() && st.top() <= curr) {
                st.pop();
            }

            // Top of stack is the next greater element, or -1 if stack is empty
            nextGreater[curr] = st.empty() ? -1 : st.top();

            // Push current element onto stack
            st.push(curr);
        }

        // Build result for nums1 using precomputed map
        vector<int> result;
        result.reserve(nums1.size());
        for (int num : nums1) {
            result.push_back(nextGreater[num]);
        }

        return result;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {4, 1, 2};
    vector<int> nums2 = {1, 3, 4, 2};

    vector<int> ans = sol.nextGreaterElement(nums1, nums2);

    cout << "Next Greater Elements: ";
    for (int x : ans) {
        cout << x << " ";
    }
    cout << endl;
    // Output: -1 3 -1

    return 0;
}