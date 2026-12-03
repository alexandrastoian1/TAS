
#include "max_diff.h"

extern void log_diff(int x);

#define nrNul 0

int max_diff_helper(int *arr, int n) {
    int i;
    int maxDiff = 1;

    for (i = 0; i < n-1; i++) {
        int diff = arr[i] - arr[0];

        if (diff < maxDiff) {
            maxDiff = diff;
        }

        if (maxDiff > 1000)
            return maxDiff;
    }

    return maxDiff;
}
