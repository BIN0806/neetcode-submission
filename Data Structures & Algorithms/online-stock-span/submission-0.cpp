#include <stack>

using namespace std;

class StockSpanner {
private:
    stack<int> stk;
    int count; 

public:
    StockSpanner() {}
    
    int next(int price) {
        while (price < stk.top()) {stk.pop(); count++;}
        return count        
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */