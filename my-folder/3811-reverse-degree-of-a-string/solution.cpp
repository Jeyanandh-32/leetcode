class Solution {
private:
    int reversed(char c) {
        return 'z' - c + 1;
    }

public:
    int reverseDegree(string s) {
        int i = 1, sum = 0;

        for (char c: s)
            sum += reversed(c) * i++;

        return sum;
    }
};
