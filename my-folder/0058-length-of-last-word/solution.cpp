class Solution {
public:
    int lengthOfLastWord(string s) {
        string sub;
        bool isStarted = false;

        for (int i = s.size() - 1; i >= 0; i--) {

            if (s.at(i) == ' ')
                if (isStarted)
                    break;
                else
                    continue;

            if (!isStarted) isStarted = true;

            sub += s.at(i);
        }

        return sub.size();
    }
};
