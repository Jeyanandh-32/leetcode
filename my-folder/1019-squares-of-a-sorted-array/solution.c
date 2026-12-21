/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int* sortedSquares(int* nums, int numsSize, int* returnSize) {
    int i = 0, j = numsSize - 1, k = 0;
    *returnSize = numsSize;
    int *result = (int *)malloc(numsSize * sizeof(int));

    while (i <= j) {
        if (abs(nums[i]) > abs(nums[j]))
            result[k] = pow(nums[i++], 2);
        else
            result[k] = pow(nums[j--], 2);

        k++;
    }

    i = 0, j = numsSize - 1;

    while (i < j) swap(&result[i++], &result[j--]);

    return result;
}

