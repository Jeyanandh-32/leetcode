#define calc(c, st) (c - (st.empty()? 0: st.top()))

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for (char c : s) {
            switch (c) {
            case '(':
            case '{':
            case '[':
                st.push(c);
                break;

            case ')':
            case '}':
            case ']':
                    if (calc(c,st) > 2 || calc(c,st) <0)
                        return false;
                    st.pop();
                    break;
            }
        }

        return st.empty() ? true : false;
    }
};
