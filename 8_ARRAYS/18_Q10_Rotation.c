// rotation by k steps .. of arrays

// 1st reverse whole array
// 2nd reverse some part of array
// 3rd again reverse remaining part of array 


// this is for reversing part of arrays

#include <stdio.h>

void rotation(int arr[], int si, int ei)
{
    int i = si;
    int j = ei;
    while (i < j)
    {
        // arr[i] and arr[j]
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    return ;
}

int main()
{
    int arr[7] = {1,2,3,4,5,6,7};
     
    int n = 7;
    int k = 3;
    // steps
    k = k%n ;  // this was to sort the problem of (k>n)

    rotation(arr,0,n-1);
    rotation(arr,0,k-1);
    rotation(arr,k,n-1);

    for (int j = 0; j < 7; j++) // printing values
    {
        printf("%d  ", arr[j]);
    }

    return 0;
}