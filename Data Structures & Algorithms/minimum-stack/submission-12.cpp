#include <stack>

using namespace std;

class MinStack {
public:
    MinStack() {
        stack<int> stk;
        stack<int> min_stk;        
    }
    
    void push(int val) {
        stk.append(val);
        min_stk.append(min(val, min_stk.top()));
    }
    
    void pop() {
        stk.pop();
        min_stk.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return min_stk.top();
    }
};
