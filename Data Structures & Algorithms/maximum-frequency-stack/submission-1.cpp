class FreqStack {

    unordered_map<int, int> freq;
    unordered_map<int, vector<int>> group;
    int maxfreq = 0;

public:
    FreqStack() {
        
    }
    
    void push(int val) {
        freq[val]++;
        int currfreq = freq[val];
        group[currfreq].push_back(val);
        maxfreq = max(maxfreq, currfreq);
    }
    
    int pop() {
        int value = group[maxfreq].back();
        group[maxfreq].pop_back();
        freq[value]--;
        if(group[maxfreq].empty()){
            maxfreq--;
        }
        return value;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */