#include <stdio.h>

int main()
{
    int arr[100], n, i, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value to insert: ");
    scanf("%d", &value);

    // Shift elements to the right
    for(i = n; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }

    // Insert at beginning
    arr[0] = value;
    n++;

    printf("Array after insertion:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
