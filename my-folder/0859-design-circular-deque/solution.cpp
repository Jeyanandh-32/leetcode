#define index(val, size) ((val + 1) % size)

class MyCircularDeque {
private:
    int size;
    int* Q;
    int front, rear;

public:
    MyCircularDeque(int k) {
        size = k + 1;
        Q = new int[size];
        front = rear = 0;
    }

    bool insertFront(int value) {
        if (isFull())
            return false;

        Q[front] = value;
        if (front == 0) front = size - 1;
        else front--;

        return true;
    }

    bool insertLast(int value) {
        if (isFull())
            return false;

        rear = index(rear, size);
        Q[rear] = value;
        return true;
    }

    bool deleteFront() {
        if (isEmpty())
            return false;

        front = index(front, size);
        Q[front] = 0;
        return true;
    }

    bool deleteLast() {
        if (isEmpty())
            return false;

        if (rear == 0)
            rear = size - 1;
        else
            rear--;

        return true;
    }

    int getFront() {
        if (isEmpty())
            return -1;

        return Q[index(front, size)];
    }

    int getRear() {
        if (isEmpty())
            return -1;

        return Q[rear];
    }

    bool isEmpty() { return rear == front; }

    bool isFull() { return index(rear, size) == front; }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */
