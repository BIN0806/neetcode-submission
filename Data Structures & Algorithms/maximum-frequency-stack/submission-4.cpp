class FreqStack {
    
private:
    // the idea is that an integer is only needed since the Delta is only 1
    unordered_map<int, int> val_map; // vals -> freq (which have freq appearance)            
    unordered_map<int, vector<int>> cnt_map; // freq -> list of vals (which have freq appearance)            
    int max_cnt = 0;

public:
    FreqStack() {}
    
    void push(int val) {
        if (!val_map.contains(val)) {
            val_map[val] = 0; 
            cnt_map[val_map[val]] = vector<>();
        }
        val_map[val]++;
        max_cnt = max(max_cnt, val_map[val]);
        cnt_map[val_map[val]].push_back(val);
    }
    
    int pop() {
        // invariant is that it never calls pop on non-empty
        int mst_freq = cnt_map[max_cnt].back();  cnt_map[max_cnt].pop_back();
        
        if (cnt_map[max_cnt].empty()) {max_cnt--;} 

        val_map[mst_freq]--;

        return mst_freq;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */