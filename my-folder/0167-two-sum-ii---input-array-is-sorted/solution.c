/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* numbers, int numbersSize, int target, int* returnSize) {
    *returnSize = 2;
    int i = 0, j = numbersSize - 1, sum = 0;
    int *result = (int *)malloc(2 * sizeof(int));
    result[0] = result[1] = -1;

    while (i < j) {
        sum = numbers[i] + numbers[j];

        if (sum < target)
            i++;
        else if (sum > target)
            j--;
        else {
            result[0] = i + 1;
            result[1] = j + 1;

            break;
        }
    }

    return result;
}
