/*
    Problem: Sum of Subarray Ranges (LeetCode 2104)
    Platform: LeetCode / Striver's A2Z DSA Sheet
    Link: https://leetcode.com/problems/sum-of-subarray-ranges/
    Difficulty: Medium
    Approach: Index-based Monotonic Stacks — compute (Sum of Subarray Maxs) - (Sum of Subarray Mins)
    Time: O(N)
    Space: O(N) auxiliary space
*/
#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class Solution {
public:
    vector<int> nse(const vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n); // FIXED: initialized size n
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }
            ans[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return ans;
    }

    vector<int> nge(const vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n); // FIXED: initialized size n
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                st.pop();
            }
            ans[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return ans;
    }

    vector<int> pse(const vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n); // FIXED: initialized size n
        stack<int> st;
        for (int i = 0; i < n; i++) { // FIXED: i < n
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }
            ans[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return ans;
    }

    vector<int> pge(const vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n); // FIXED: initialized size n
        stack<int> st;
        for (int i = 0; i < n; i++) { // FIXED: i < n
            while (!st.empty() && nums[st.top()] < nums[i]) {
                st.pop();
            }
            ans[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return ans;
    }

    long long subarraymins(const vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        vector<int> next = nse(nums);
        vector<int> prev = pse(nums);
        for (int i = 0; i < n; i++) { // FIXED: i < n
            long long left = i - prev[i];
            long long right = next[i] - i;
            sum += (long long)nums[i] * left * right;
        }
        return sum;
    }

    long long subarraymaxs(const vector<int>& nums) {
        long long sum = 0;
        int n = nums.size();
        vector<int> next = nge(nums);
        vector<int> prev = pge(nums);
        for (int i = 0; i < n; i++) { // FIXED: i < n
            long long left = i - prev[i];
            long long right = next[i] - i;
            sum += (long long)nums[i] * left * right;
        }
        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        return subarraymaxs(nums) - subarraymins(nums);
    }
};