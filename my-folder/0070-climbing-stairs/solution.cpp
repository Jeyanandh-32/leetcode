class Solution {
private:
    map<int, int> m;
public:
    Solution()
    {
        m = {{0,0}, {1,1}, {2,2}};
    }

    int climbStairs(int n) {
        if (m.count(n)) return m.at(n);

        m[n] = climbStairs(n - 2) + climbStairs(n - 1);
        return m[n];
    }
};
