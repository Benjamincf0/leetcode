class MyQueue {
    std::vector<int> s1;
    std::vector<int> s2;
public:
    MyQueue() {
    }
    
    void push(int x) {
        s1.push_back(x);
    }
    
    int pop() {
        auto ret = peek();
        s2.pop_back();
        return ret;
    }
    
    int peek() {
        if (s2.empty()) {
            while (!s1.empty()) {
                s2.push_back(s1.back());
                s1.pop_back();
            }
        }

        return s2.back();
    }
    
    bool empty() {
        return s1.empty() && s2.empty();
    }
};


// u 4 3 2 1 o 0 o
// s1 = 0
// s2 = 1 2 3
// r = 4 3

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */