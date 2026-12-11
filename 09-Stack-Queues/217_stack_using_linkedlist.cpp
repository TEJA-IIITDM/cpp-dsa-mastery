/*
    Problem: Implement Stack using Linked List
    Platform: Striver's A2Z DSA Sheet / Self Practice
    Link: https://takeuforward.org/data-structure/implement-stack-using-linked-list/
    Difficulty: Easy
    Approach: Singly Linked List inserting and deleting at the head (topNode) for constant-time LIFO operations
    Time: O(1) for all stack operations
    Space: O(N) dynamic space for N elements
*/
#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* next;
    Node(int val){
        data=val;
        next=NULL;
    }
};
class linkedliststack{
    Node* head;
    public:
    void push(int val){
        Node* newnode=new Node(val);
        newnode->next=head;
        head=newnode;
    }
    int pop(){
        if(head==NULL){
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        Node* temp=head;
        head=head->next;
        int val=temp->data;
        delete temp;
        return val;
    }
    int peek(){
        if(head==NULL){
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        return head->data;
    }
};
int main(){
    linkedliststack s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout<<s.peek()<<endl; // Output: 3
    cout<<s.pop()<<endl;  // Output: 3
    cout<<s.peek()<<endl; // Output: 2
    return 0;
}