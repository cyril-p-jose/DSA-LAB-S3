#include<stdio.h>

// Function to sort an array in ascending order using Bubble Sort
void bubblesort(int a[],int n){
    int i,j,temp;

    // Outer loop controls the number of passes (n - 1 passes needed)
    for(i=0;i<n-1;i++){
        // Inner loop compares adjacent elements; largest items settle at the end (- i)
        for(j=0;j<n-1-i;j++){
            // Swap if the current element is greater than the next element
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    
}


int main(){
    int a[50],n,i;

    // Read the total number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements from the user
    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Call bubbleSort to sort the array
    bubblesort(a,n);

    // Print the sorted array
    printf("Sorted array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
    
}
