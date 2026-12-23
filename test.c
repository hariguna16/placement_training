
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

static int compareInts(const void *a, const void *b)
{
    int valA = *(const int *)a;
    int valB = *(const int *)b;

    if (valA < valB)
        return -1;
    if (valA > valB)
        return 1;

    return 0;
}

bool containsDuplicate(int *nums, int numsSize)
{
    if (numsSize <= 1)
        return false;

    qsort(nums, numsSize, sizeof(int), compareInts);

    for (int i = 0; i < numsSize - 1; i++)
    {
        if (nums[i] == nums[i + 1])
            return true;
    }

    return false;
}

int main()
{
    int nums[] = {1, 2, 3, 1};
    int numsSize = sizeof(nums) / sizeof(nums[0]);

    if (containsDuplicate(nums, numsSize))
        printf("true\n");
    else
        printf("false\n");

    return 0;
}
