class Solution {
private:
    bool isValid(char c) {
        return (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
    }

public:
    bool isPalindrome(string s) {
        int i = 0, j = s.length() - 1;
        transform(s.begin(), s.end(), s.begin(),
                  [](unsigned char c) { return tolower(c); });

        while (i < j) {
            if (!isValid(s.at(i)))
                i++;
            else if (!isValid(s.at(j)))
                j--;
            else {
                if (s.at(i) != s.at(j))
                    return false;
                i++;
                j--;
            }
        }

        return true;
    }
};
