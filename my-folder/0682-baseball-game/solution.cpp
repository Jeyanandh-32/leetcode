class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> stackk;
        int p = 0, q = 0, sum = 0;

        for (string s: operations) {
            if (s == "+")
            {
                p = stackk.top();
                stackk.pop();
                q = stackk.top();
                stackk.push(p);
                stackk.push(p + q);
            } else if (s == "D") {
                p = stackk.top();
                q = p * 2;
                stackk.push(q);
            } else if (s == "C")
                stackk.pop();
            else
                stackk.push(stoi(s));
        }

        while (!stackk.empty()) {
            sum += stackk.top();
            stackk.pop();
        }

        return sum;
    }
};
