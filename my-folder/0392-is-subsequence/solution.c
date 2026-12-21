bool isSubsequence(char* s, char* t) {
    int i = 0, j = 0;
    int sSize = strlen(s);
    int tSize = strlen(t);

    while (i < sSize && j < tSize) {
        if (s[i] == t[j]) {
            i++;
            j++;
        } else
            j++;
    }

    return i >= sSize;
}
