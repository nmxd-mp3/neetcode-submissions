class MinStack {
public:
    vector<pair<int, int>> _stack;

    MinStack() {
    }
    
    void push(int val) {
        if (_stack.size() > 0) {
            int top_min = _stack.back().second;
            if (val > top_min) {
                _stack.push_back({val, top_min});
                return;
            }
        }
        _stack.push_back({val, val}); 
    }
    
    void pop() {
        _stack.pop_back();
    }
    
    int top() {
        return _stack.back().first;
    }
    
    int getMin() {
        return _stack.back().second;
    }
};
