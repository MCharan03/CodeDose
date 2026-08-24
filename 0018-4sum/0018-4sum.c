int compare(const void *a, const void *b) {
    return (*(int *)a > *(int *)b) -
           (*(int *)a < *(int *)b);
}

int** fourSum(int* nums, int numsSize, int target,
              int* returnSize, int** returnColumnSizes) {

    qsort(nums, numsSize, sizeof(int), compare);

    int i, j, l, r;
    int count = 0;
    int cap = 10;

    int **res = malloc(cap * sizeof(int *));
    *returnColumnSizes = malloc(cap * sizeof(int));

    for (i = 0; i < numsSize - 3; i++) {

        if (i > 0 && nums[i] == nums[i - 1])
            continue;

        // Smallest possible sum with this i
        if ((long long)nums[i] +
            nums[i + 1] +
            nums[i + 2] +
            nums[i + 3] > target)
            break;

        // Largest possible sum with this i
        if ((long long)nums[i] +
            nums[numsSize - 1] +
            nums[numsSize - 2] +
            nums[numsSize - 3] < target)
            continue;

        for (j = i + 1; j < numsSize - 2; j++) {

            if (j > i + 1 && nums[j] == nums[j - 1])
                continue;

            // Smallest possible sum with i,j
            if ((long long)nums[i] +
                nums[j] +
                nums[j + 1] +
                nums[j + 2] > target)
                break;

            // Largest possible sum with i,j
            if ((long long)nums[i] +
                nums[j] +
                nums[numsSize - 1] +
                nums[numsSize - 2] < target)
                continue;

            l = j + 1;
            r = numsSize - 1;

            while (l < r) {

                long long sum =
                    (long long)nums[i] +
                    nums[j] +
                    nums[l] +
                    nums[r];

                if (sum < target) {
                    l++;
                }
                else if (sum > target) {
                    r--;
                }
                else {

                    if (count == cap) {
                        cap *= 2;

                        res = realloc(
                            res,
                            cap * sizeof(int *)
                        );

                        *returnColumnSizes = realloc(
                            *returnColumnSizes,
                            cap * sizeof(int)
                        );
                    }

                    res[count] = malloc(4 * sizeof(int));

                    res[count][0] = nums[i];
                    res[count][1] = nums[j];
                    res[count][2] = nums[l];
                    res[count][3] = nums[r];

                    (*returnColumnSizes)[count] = 4;

                    count++;

                    while (l < r && nums[l] == nums[l + 1])
                        l++;

                    while (l < r && nums[r] == nums[r - 1])
                        r--;

                    l++;
                    r--;
                }
            }
        }
    }

    *returnSize = count;
    return res;
}