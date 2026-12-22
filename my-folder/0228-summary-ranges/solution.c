/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** summaryRanges(int* nums, int numsSize, int* returnSize) {
        int start, i = 0, k = 0;
        char** result = (char **)malloc(numsSize * sizeof(char *));

        while (i < numsSize) {
            start = nums[i];

            while (i < numsSize - 1 && nums[i] + 1 == nums[i + 1])
                i++;

            result[k] = (char *)malloc(25 * sizeof(char));

            if (start == nums[i])
                snprintf(result[k], 25,"%d", start);
            else
                snprintf(result[k], 25,"%d->%d", start, nums[i]);

            i++;
            k++;
        }

        *returnSize = k;

        return result;
}
