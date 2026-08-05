#include <stdio.h>
#define MAX_SIZE 100
int main()
{
    int arr1[MAX_SIZE];
    int arr2[MAX_SIZE];
    int n, i;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }
    printf("\nOriginal array (arr1): ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr1[i]);
    }
    printf("\n");
    for (i = 0; i < n; i++)
    {
        arr2[i] = arr1[i];
    }
    printf("\nCopied array (arr2): ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr2[i]);
    }
    printf("\n");
    return 0;
}
