
#include <stdio.h>

// Function to find maximum and minimum using Divide and Conquer
// max and min are pointers used to return two values
void maxMin(int a[], int low, int high, int *max, int *min)
{
    int mid;
    int max1, min1, max2, min2;

    // BASE CASE 1: If the subarray contains only one element
    if(low == high)
    {
        // The only element is both maximum and minimum
        *max = a[low];
        *min = a[low];
    }

    // BASE CASE 2: If the subarray contains exactly two elements
    else if(high == low + 1)
    {
        // Compare the two elements only once
        if(a[low] > a[high])
        {
            // First element is maximum
            *max = a[low];

            // Second element is minimum
            *min = a[high];
        }
        else
        {
            // Second element is maximum
            *max = a[high];

            // First element is minimum
            *min = a[low];
        }
    }

    // DIVIDE AND CONQUER: If the subarray has more than two elements
    else
    {
        // Find the middle index to divide the array into two halves
        mid = (low + high) / 2;

        // Recursively find maximum and minimum in the left half
        // max1 and min1 store the results of the left half
        maxMin(a, low, mid, &max1, &min1);

        // Recursively find maximum and minimum in the right half
        // max2 and min2 store the results of the right half
        maxMin(a, mid + 1, high, &max2, &min2);

        // Compare the maximum values of both halves
        // The greater value becomes the final maximum
        if(max1 > max2)
            *max = max1;
        else
            *max = max2;

        // Compare the minimum values of both halves
        // The smaller value becomes the final minimum
        if(min1 < min2)
            *min = min1;
        else
            *min = min2;
    }
}

int main()
{
    int a[100], n, i;
    int max, min;

    // Read the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    // Call maxMin for the complete array
    // Initially, low = 0 and high = n-1
    // Addresses of max and min are passed to receive the results
    maxMin(a, 0, n - 1, &max, &min);

    // Display the maximum and minimum elements
    printf("Maximum element = %d\n", max);
    printf("Minimum element = %d\n", min);

    return 0;
}

/*
OVERALL LOGIC OF THE PROGRAM:

This program finds the maximum and minimum elements
of an array using the Divide and Conquer technique.

First, the program accepts the number of elements
and stores them in an array.

The maxMin() function divides the array into two
halves using the middle index.

There are three cases:

1. If only one element is present, that element is
   both the maximum and minimum.

2. If exactly two elements are present, they are
   compared once. The larger element becomes maximum
   and the smaller element becomes minimum.

3. If more than two elements are present, the function
   divides the array into two halves and recursively
   finds the maximum and minimum of each half.

After finding the results of both halves, it compares
their maximum values to find the overall maximum.
Similarly, it compares their minimum values to find
the overall minimum.

Finally, the main() function displays both results.

The pointers *max and *min are used because the
function needs to return two values simultaneously.

TIME COMPLEXITY: O(n), because all elements are
processed through the divide and conquer approach.

SPACE COMPLEXITY: O(log n) recursion stack space
for a balanced division of the array.
*/
