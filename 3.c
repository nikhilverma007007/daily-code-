#include <stdio.h>
#include <limits.h>

// Function to find median of two sorted arrays
double findMedianSortedArrays(int nums1[], int m, int nums2[], int n) {

    // Make sure nums1 is the smaller array
    if (m > n) {
        return findMedianSortedArrays(nums2, n, nums1, m);
    }

    int low = 0;
    int high = m;

    while (low <= high) {

        int partition1 = (low + high) / 2;
        int partition2 = (m + n + 1) / 2 - partition1;

        int maxLeft1 = (partition1 == 0)
                       ? INT_MIN
                       : nums1[partition1 - 1];

        int minRight1 = (partition1 == m)
                        ? INT_MAX
                        : nums1[partition1];

        int maxLeft2 = (partition2 == 0)
                       ? INT_MIN
                       : nums2[partition2 - 1];

        int minRight2 = (partition2 == n)
                        ? INT_MAX
                        : nums2[partition2];

        // Correct partition
        if (maxLeft1 <= minRight2 && maxLeft2 <= minRight1) {

            // If total number of elements is even
            if ((m + n) % 2 == 0) {

                int maxLeft = (maxLeft1 > maxLeft2)
                              ? maxLeft1
                              : maxLeft2;

                int minRight = (minRight1 < minRight2)
                               ? minRight1
                               : minRight2;

                return ((double)maxLeft + minRight) / 2.0;
            }

            // If total number of elements is odd
            else {
                return (double)((maxLeft1 > maxLeft2)
                                ? maxLeft1
                                : maxLeft2);
            }
        }

        // Move towards left
        else if (maxLeft1 > minRight2) {
            high = partition1 - 1;
        }

        // Move towards right
        else {
            low = partition1 + 1;
        }
    }

    return 0.0;
}

int main() {

    int m, n;

    printf("Enter size of first array: ");
    scanf("%d", &m);

    printf("Enter size of second array: ");
    scanf("%d", &n);

    int nums1[1000];
    int nums2[1000];

    printf("Enter %d sorted elements of first array:\n", m);

    for (int i = 0; i < m; i++) {
        scanf("%d", &nums1[i]);
    }

    printf("Enter %d sorted elements of second array:\n", n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &nums2[i]);
    }

    double median = findMedianSortedArrays(nums1, m, nums2, n);

    printf("Median = %.5f\n", median);

    return 0;
}