class MyCircularQueue {
private:
int size;
int *Q;
int f,r;

public:
    MyCircularQueue(int k) {
        size = k + 1;
        Q = new int[size];
        f = r = 0;
    }
    
    bool enQueue(int value) {
        if(isFull()) return false;

        r = (++r) % size;
        Q[r] = value;
        return true;
    }
    
    bool deQueue() {
        if(isEmpty()) return false;

        f = (++f) % size;
        Q[f] = 0;
        return true;
    }
    
    int Front() {
        if (isEmpty()) return -1;
        return Q[(f + 1) % size];
    }
    
    int Rear() {
        if (isEmpty()) return -1;
        return Q[r];
    }
    
    bool isEmpty() {
        return r == f;
    }
    
    bool isFull() {
        return (r + 1) % size == f;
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
