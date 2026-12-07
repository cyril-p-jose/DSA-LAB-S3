#include<stdio.h>


// Function to partition the array
int partition(int a[],int lb,int ub){
    int pivot,start,end,temp;

    // Select the first element as pivot
    pivot=a[lb];
    // Initialize START and END
    start=lb;
    end=ub;

    // Repeat until START and END cross
    while(start<=end){
        // Move START towards right
        // until an element greater than pivot is found
        while(a[start] <= pivot){
            start++;
        }
         // Move END towards left
        // until an element smaller than pivot is found
        while(a[end] > pivot){
            end--;
        }

        // Swap elements if START is less than END
        if(start<end){
            temp=a[start];
            a[start]=a[end];
            a[end]=temp;
        }
    }

// Place pivot in its correct position
    temp=a[lb];
    a[lb]=a[end];
    a[end]=temp;

    
     // Return the pivot position
    return end;
}



// Function to perform Quick Sort
void quicksort(int a[],int lb,int ub){
    int loc;
     // Check whether more than one element exists
    if(lb<ub){
         // Find the correct position of pivot
        loc=partition(a,lb,ub);
        // Sort the left subarray
        quicksort(a,lb,loc-1);
        // Sort the right subarray
        quicksort(a,loc+1,ub);
    }
}



int main(){
    int a[50],n,i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }


    // Call Quick Sort
    quicksort(a, 0, n - 1);

    // Display sorted array
    printf("Sorted array: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
