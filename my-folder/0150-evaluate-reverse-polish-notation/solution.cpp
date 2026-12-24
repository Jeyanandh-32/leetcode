class Solution {
private:
    bool isNumber(char c) { return c >= '0' && c <= '9'; }

    int operation(char s, int a, int b) {
        switch (s) {
        case '+':
            return a + b;
        case '-':
            return a - b;
        case '*':
            return a * b;
        case '/':
            return a / b;
        default:
            return 0;
        }
    }

public:
    int evalRPN(vector<string>& tokens) {
        int a, b, result;
        stack<int> stackk;

        for (string s : tokens) {
            if (s.length() > 1 || isNumber(s[0]))
                stackk.push(stoi(s));
            else {
                b = stackk.top();
                stackk.pop();
                a = stackk.top();
                stackk.pop();

                result = operation(s[0], a, b);
                stackk.push(result);
            }
        }

        return stackk.top();
    }
};
