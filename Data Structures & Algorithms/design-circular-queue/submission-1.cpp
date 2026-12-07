class MyCircularQueue {
    int* buffer;
    int capacity, start, size;
public:
    MyCircularQueue(int k) {
        buffer = new int[k];
        capacity = k;
        start = 0;
        size = 0;
    }
    
    bool enQueue(int value) {
        if (size >= capacity) return false;
        buffer[(start+size)%capacity] = value;
        size++;
        return true;
    }
    
    bool deQueue() {
        if (!size) return false;
        start = (start+1)%capacity;
        size--;
        return true;
    }
    
    int Front() {
        if (!size) return -1;
        return buffer[start];
    }
    
    int Rear() {
        if (!size) return -1;
        return buffer[(start+size-1)%capacity];
    }
    
    bool isEmpty() {
        return !size;
    }
    
    bool isFull() {
        return size >= capacity;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */