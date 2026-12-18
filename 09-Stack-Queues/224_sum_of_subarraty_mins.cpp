/*
    Problem: Sum of Subarray Minimums (LeetCode 907)
    Platform: LeetCode / Striver's A2Z DSA Sheet
    Link: https://leetcode.com/problems/sum-of-subarray-minimums/
    Difficulty: Medium
    Approach: Index-based Monotonic Stacks (NSE with >= and PSE with >) for element contribution counting
    Time: O(N)
    Space: O(N) auxiliary space
*/
#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class Solution {
public:
    vector<int> nse(const vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            ans[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return ans;
    }

    vector<int> pse(const vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n);
        stack<int> st;
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            ans[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return ans;
    }

    int sumSubarrayMins(vector<int>& arr) {
        long long sum = 0;
        const int mod = 1e9 + 7;
        vector<int> next = nse(arr);
        vector<int> prev = pse(arr);

        for (int i = 0; i < arr.size(); i++) {
            long long left = i - prev[i];
            long long right = next[i] - i;
            long long contrib = (((left * right) % mod) * arr[i]) % mod;
            sum = (sum + contrib) % mod; // FIXED: Apply % mod to running sum
        }
        return (int)sum;
    }
};