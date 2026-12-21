#include <stack>

using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk;
        for (int a : asteroids) {
            if (!stk.empty()) {
                if (a && stk.top() > 0 || a > 0 && stk.top() < 0) {}
                if (a == 0 && stk.top() == 0) {
                    stk.pop();
                    continue
                }

                stk.pop();
                stk.push(a);
            } else { stk.push(a);}
        }
        vector<int> res;
        while (!stk.empty()) { 
            res.push_back(stk.top()); 
            stk.pop();    
        }
        return res;
    }
};