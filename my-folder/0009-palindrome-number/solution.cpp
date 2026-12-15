class Solution {
public:
    bool isPalindrome(int x) {
        string n = to_string(x);

        int i = 0, j = n.size() - 1;

        while (i <= j) {
            if (n.at(i) != n.at(j)) return false;
            i++;
            j--;
        }

        return true;
    }
};
