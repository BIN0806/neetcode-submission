#include <stack>

using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk;
        for (int a : asteroids) {
            if (a < 0 && stk.top() > 0 || a > 0 && stk.top() < 0) {
                stk.pop();
                stk.push(a);
            } else { stk.push(a);}
        }
        vector<int> res;
        while (!stk.empty()) { 
            res.push_back(i); 
            stk.pop();    
        }
        return res;
    }
};