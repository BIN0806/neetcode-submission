#include <stack>

using namespace std;

class MyQueue {
private:
    stack<int> frontStk;

public:
    MyQueue() {
    }
    
    void push(int x) {
        frontStk.push(x);
    }
    
    int pop() {
        return frontStk.pop();
    }
    
    int peek() {
        return frontStk.top();
    }
    
    bool empty() {
        return frontStk.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */