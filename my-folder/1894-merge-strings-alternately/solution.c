

char * mergeAlternately(char * word1, char * word2){
    int s1 = strlen(word1);
    int s2 = strlen(word2);
    int i, j, k;
    i = j = k = 0;

    char *result = (char *)malloc((s1 + s2 + 1) * sizeof(char));

    result[s1 + s2] = '\0';

    while (i < s1 && j < s2) {
        if ((i + j) % 2 == 0)
            result[k++] = word1[i++];
        else
            result[k++] = word2[j++];
    }

    while (i < s1) result[k++] = word1[i++];
    while (j < s2) result[k++] = word2[j++];

    return result;
}
