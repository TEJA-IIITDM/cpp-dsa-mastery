/*
    Problem: Next Smaller Element (NSE)
    Platform: Striver's A2Z DSA Sheet / GeeksforGeeks / InterviewBit
    Link: https://www.geeksforgeeks.org/next-smaller-element/
    Difficulty: Easy
    Approach: Monotonic Increasing Stack — right-to-left scan popping elements >= current
    Time: O(N)
    Space: O(N) auxiliary space
*/
#include<bits/stdc++.h>
using namespace std;
vector<int> nse(vector<int> arr){
    stack<int> s;
    vector<int> ans(arr.size());
    for(int i=arr.size()-1;i>=0;i--){
        while(!s.empty() && s.top()>=arr[i]){
            s.pop();
        }
        if(s.empty()){
            ans[i]=-1;
        }
        else{
            ans[i]=s.top();
        }
        s.push(arr[i]);
    }
    return ans;
}
int main(){
    vector<int> arr = {4, 8, 5, 2, 25};
    vector<int> ans=nse(arr);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}