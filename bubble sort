
#include <stdio.h>

int main()
{
    int a[100], n, i, j, temp;

    // Read the number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read all array elements
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Outer loop controls the number of passes
    // We need at most n-1 passes to sort the array
    for(i = 0; i < n - 1; i++)
    {
        // Compare adjacent elements in each pass
        // After every pass, the largest element
        // moves to its correct position at the end
        for(j = 0; j < n - i - 1; j++)
        {
            // If the current element is greater
            // than the next element, swap them
            if(a[j] > a[j + 1])
            {
                // Swap the two adjacent elements
                // using a temporary variable
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // Display the sorted array
    printf("Sorted array: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

/*
OVERALL LOGIC OF BUBBLE SORT:

Bubble Sort sorts an array by repeatedly comparing
two adjacent elements.

First, the program accepts the number of elements
and stores them in an array.

The outer loop runs n-1 times, representing the
maximum number of passes required for sorting.

The inner loop compares adjacent elements.
If the current element is greater than the next
element, they are swapped using a temporary variable.

In every pass, the largest unsorted element moves
to its correct position at the end of the array.
Therefore, after each pass, the inner loop performs
one comparison less, which is why we use n-i-1.

After all passes are completed, the array is sorted
in ascending order and the program displays it.

TIME COMPLEXITY:
Best Case: O(n^2) for this unoptimized version.
Average Case: O(n^2).
Worst Case: O(n^2).

SPACE COMPLEXITY: O(1), because only a temporary
variable is used for swapping.
*/
