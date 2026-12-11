/*
    Problem: Implement Queue using Stacks (LeetCode 232)
    Platform: LeetCode / Self Practice
    Link: https://leetcode.com/problems/implement-queue-using-stacks/
    Difficulty: Easy
    Approach: Two Stacks (Input & Output) with Lazy Transfer — move elements to output stack only when output is empty
    Time: O(1) amortized for pop/peek, O(1) worst-case for push/empty
    Space: O(N) auxiliary space
*/
#include<bits/stdc++.h>
using namespace std;
class queuestack{
    stack<int> out,in;
    public:
    void push(int x){
        in.push(x);
    }
    int pop(){
        if(out.empty()){
            while(!in.empty()){
                out.push(in.top());
                in.pop();
            }
        }
        int x = out.top();
        out.pop();
        return x;
    }
    void peek(){
        if(out.empty()){
            while(!in.empty()){
                out.push(in.top());
                in.pop();
            }
        }
        cout<<out.top()<<endl;
    }
};
int main(){
    queuestack q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.peek();
    cout<<q.pop()<<endl;
    q.peek();
}