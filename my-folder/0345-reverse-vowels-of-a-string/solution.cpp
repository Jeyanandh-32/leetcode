class Solution {
private:
    bool isVowel(char c) {
        if ((c >= 'a' && c <= 'z') || c >= 'A' && c <= 'Z') {
            switch (c) {
            case 'a':
            case 'A':
            case 'e':
            case 'E':
            case 'i':
            case 'I':
            case 'o':
            case 'O':
            case 'u':
            case 'U':
                return true;
            default:
                return false;
            }
        } else
            return false;
    }

public:
    string reverseVowels(string s) {
        int i = 0, j = s.length() - 1;

        while (i < j) {
            while (!isVowel(s.at(i)) && i < j)
                i++;
            while (!isVowel(s.at(j)) && j > i)
                j--;

            swap(s.at(i++), s.at(j--));
        }

        return s;
    }
};
