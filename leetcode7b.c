int minimumPairRemoval(int* nums, int numsSize) {
    int operations = 0;

    while (numsSize > 1) {
        bool isSorted = true;
        int minSum = INT_MAX;
        int minIndex = -1;

        for (int i = 0; i < numsSize - 1; i++) {
            if (nums[i] > nums[i + 1]) {
                isSorted = false;
            }
            int currentSum = nums[i] + nums[i + 1];
            if (currentSum < minSum) {
                minSum = currentSum;
                minIndex = i;
            }
        }

        if (isSorted) {
            break;
        }

        nums[minIndex] = minSum;

        for (int i = minIndex + 1; i < numsSize - 1; i++) {
            nums[i] = nums[i + 1];
        }
        numsSize--;
        operations++;
    }
    return operations;
}
