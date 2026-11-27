int* nextGreaterElements(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;
    int *answer = (int*)malloc(numsSize * sizeof(int));
    int *stack = (int*)malloc(2 * numsSize * sizeof(int));
    int top = -1;

    for (int i = 0; i < numsSize; i++)
        answer[i] = -1;

    for (int i = 0; i < 2 * numsSize; i++) {
        int index = i % numsSize;

        while (top != -1 && nums[index] > nums[stack[top]]) {
            answer[stack[top--]] = nums[index];
        }

        if (i < numsSize)
            stack[++top] = index;
    }

    free(stack);
    return answer;
}
