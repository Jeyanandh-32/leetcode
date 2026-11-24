class Solution {
private:
    int *arr;
public:
    Solution()
    {
        // memo = {{0, 0}, {1, 1}};
    }

    int fib(int n) {
        if (n == 0 || n == 1) return n;

        int prev = 0;
        int current = 1;
        int temp = 0;

        for (int i = 2; i <= n; i++)
        {
            temp = prev + current;
            prev = current;
            current = temp;
        }

        return current;
    }
};
