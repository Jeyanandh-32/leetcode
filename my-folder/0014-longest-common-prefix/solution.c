char* longestCommonPrefix(char** strs, int strsSize) {
    
        int minLength = INT32_MAX, i = 0;
        char *result;

        for (int j = 0; j < strsSize; j++)
            if (strlen(strs[j]) < minLength)
                minLength = strlen(strs[j]);

        while (i < minLength) {
            for (int j = 0; j < strsSize; j++) {
                if (strs[j][i] != strs[0][i]){
                    result = (char *)malloc((i + 1) * sizeof(char));
                    strncpy(result, strs[j], i);
                    result[i] = '\0';

                    return result;
                }
            }
            i++;
        }

        result = (char *)malloc((minLength + 1) * sizeof(char));
        strncpy(result, strs[0], minLength);
        result[minLength] = '\0';
        return result;
}
