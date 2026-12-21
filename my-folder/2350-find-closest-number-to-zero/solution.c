int findClosestNumber(int* nums, int numsSize) {
    int min = INT32_MAX, closest = nums[0];

    for (int i = 0; i < numsSize; i++) {
        if (abs(nums[i]) < min) {
            min = abs(nums[i]);
            closest = nums[i];
        } else if (abs(nums[i]) == min) {
            closest = fmax(closest, nums[i]);
        }
    }

    return closest;
}
