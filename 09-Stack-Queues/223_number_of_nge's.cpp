/*
    Problem: Number of Greater Elements to the Right
    Platform: GeeksforGeeks / Striver's A2Z DSA Sheet
    Link: https://www.geeksforgeeks.org/problems/number-of-nges-to-the-right/1
    Difficulty: Medium
    Approach: Merge Sort on {value, index} pairs — counting strictly greater elements in the right half during merge
    Time: O(N log N + Q)
    Space: O(N) auxiliary space
*/
#include<bits/stdc++.h>
using namespace std;
void merge(vector<pair<int,int>>& vec,int low,int mid,int high,vector<int>& ans){
   int i=low,j=mid+1;
   vector<pair<int,int>> temp;
   while(i<=mid && j<=high){
    if(vec[i].first<vec[j].first){
        ans[vec[i].second]+=(high-j+1);
        temp.push_back(vec[i]);
        i++;
    }
    else{
        temp.push_back(vec[j]);
        j++;
    }
   }
   while(i<=mid){
    temp.push_back(vec[i]);
    i++;
   }
   while(j<=high){
    temp.push_back(vec[j]);
    j++;
   }
   for(int k=low;k<=high;k++){
    vec[k]=temp[k-low];
   }
}
void mergesort(vector<pair<int,int>>& vec,int low,int high,vector<int>& ans){
    if(low>=high) return;
    int mid=low+(high-low)/2;
    mergesort(vec,low,mid,ans);
    mergesort(vec,mid+1,high,ans);
    merge(vec,low,mid,high,ans);
}
void nextGreaterElements(int n, vector<int>& nums, vector<int>& queries) {
   vector<pair<int,int>> vec;
   for(int i=0;i<n;i++){
    vec.push_back({nums[i],i});
   }
   vector<int> ans(n,0);
   mergesort(vec,0,n-1,ans);
   for(int index: queries){
    cout<<ans[index]<<" ";
   }
   cout << endl;
}

int main(){
    vector<int> nums = {3, 4, 2, 7, 5, 8, 10, 6};
vector<int> queries = {0, 5};
nextGreaterElements(nums.size(), nums, queries);

}