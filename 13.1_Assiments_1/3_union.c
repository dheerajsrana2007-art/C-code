#include<stdio.h>

int main () {

    int nums1 [7] = {1,2,3,4,5,6,7};

    int nums2 [7] = {11,10,9,8,5,6,7};

    int x = 7 + 7 ;

    int y = -1 ;

    int k = -1 ;

    for (int i = 0; i < 7; i++) // two find the size of the array
    {
        if (nums1 [i] == nums2 [i])
        {
            x -- ;

            y ++ ;
        }
    }
    
    int nums3 [x];

    int z = x ; 

    for (int j = 0; j < 7; j++)
    {    
        if (nums1 [j] == nums2 [j])
        {
            k ++ ;
            
            nums3 [k] = nums2 [j] ;
        }
        
         else if (nums1 [j] != nums2 [j])
        {
            y ++ ;
            z -- ;
            nums3 [y] = nums2 [j] ;
            nums3 [z] = nums1 [j] ;
        }       
    }

    for (int i = 0; i < x; i++)
    {
        printf("%d ",nums3[i]) ;
    }

    return 0;
}