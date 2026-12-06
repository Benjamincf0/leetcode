class MyStack {
    std::deque<int> arr;
public:
    MyStack() {
    }
    
    void push(int x) {
        arr.push_front(x);
    }
    
    int pop() {
        auto ret = arr.front();
        arr.pop_front();
        return ret;
    }
    
    int top() {
        return arr.front();
    }
    
    bool empty() {
        return arr.empty();
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */