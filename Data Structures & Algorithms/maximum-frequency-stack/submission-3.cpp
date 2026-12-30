class FreqStack {
public:
    FreqStack() {
        // the idea is that an integer is only needed since the Delta is only 1
        unordered_map<int, int> val_map; // vals -> freq (which have freq appearance)            
        unordered_map<int, vector<int>> cnt_map; // freq -> list of vals (which have freq appearance)            
        int max_cnt = 0;
    }
    
    void push(int val) {
        if (val_map.contains(val)) {
            cnt_map[val_map[val]].remove(val);
            val_map[val]++;
        } else {
            val_map[val] = 1; 
            cnt_map[val_map[val]] = vector<>();
        }
        max_cnt = max(max_cnt, val_map[val]);
        cnt_map[val_map[val]].push(val);
    }
    
    int pop() {
        // invariant is that it never calls pop on non-empty
        int mst_freq = cnt_map[max_cnt].top();  cnt_map[max_cnt].pop();
        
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