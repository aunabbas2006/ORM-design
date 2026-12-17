// Problem: Implement Stack using Queues
// Difficulty: EASY
// Link: https://leetcode.com/problems/implement-stack-using-queues/
// Approach: Single queue approach where each new element is pushed and the preceding elements are re-enqueued behind it to maintain LIFO order.

class MyStack {
private:
    queue<int> q;
public:
    MyStack() {
        
    }
    
    void push(int x) {
        q.push(x);
        int n = q.size();
        for (int i = 0; i < n - 1; ++i) {
            q.push(q.front());
            q.pop();
        }
    }
    
    int pop() {
        int val = q.front();
        q.pop();
        return val;
    }
    
    int top() {
        return q.front();
    }
    
    bool empty() {
        return q.empty();
    }
};
