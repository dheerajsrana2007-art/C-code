#include <stdio.h>
int main()
{
    int arr[] = {4,7,9,66,9999,878,998};
    int n = sizeof(arr) / sizeof(arr[0]);
    int mx = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (mx < arr[i])
            mx = arr[i];
    }

    printf("%d", mx);
}