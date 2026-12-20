class Solution {
private:
    int reversed(int n) {
        string nstr = to_string(n);
        int i = 0, j = nstr.length() - 1;

        while (i < j) swap(nstr.at(i++), nstr.at(j--));

        return stoi(nstr);
    }

public:
    int mirrorDistance(int n) {
        return abs(n - reversed(n));
    }
};
