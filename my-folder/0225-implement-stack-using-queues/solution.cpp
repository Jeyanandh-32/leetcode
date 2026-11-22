class MyStack {
private:
    queue<int> q1, q2;

public:
    MyStack() {}

    void push(int x) { q1.push(x); }

    int pop() {
        if (!q1.empty()) {
            int size = q1.size();
            for (int i = 0; i < size - 1; i++) {
                q2.push(q1.front());
                q1.pop();
            }

            int x = q1.front();
            q1.pop();
            return x;
        } else {
            int size = q2.size();
            for (int i = 0; i < size - 1; i++) {
                q1.push(q2.front());
                q2.pop();
            }

            int x = q2.front();
            q2.pop();
            return x;
        }
    }

    int top() {
        if (!q1.empty()) {
            int size = q1.size();
            for (int i = 0; i < size - 1; i++) {
                q2.push(q1.front());
                q1.pop();
            }

            int x = q1.front();
            q2.push(x);
            q1.pop();

            return x;
        } else {
            int size = q2.size();
            for (int i = 0; i < size - 1; i++) {
                q1.push(q2.front());
                q2.pop();
            }

            int x = q2.front();
            q1.push(x);
            q2.pop();
            return x;
        }
    }

    bool empty() { return q1.empty() && q2.empty(); }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */
