#include <stack>

using namespace std;

class StockSpanner {
private:
    stack<int> stk;
    int count = 0; 

public:
    StockSpanner() {}
    
    int next(int price) {
        count++;
        while (!stk.empty() && price < stk.top()) {stk.pop(); count++;}
        return count;        
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */