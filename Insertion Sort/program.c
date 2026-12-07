#include<stdio.h>

int main(){
    int a[50],n,i,j,key;

    // Read number of elements
    printf("Enter number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Perform Insertion Sort
    for(i=1;i<n;i++){
        // Store the current element
        key=a[i];
        // Compare with previous elements
        j=i-1;
        // Shift greater elements one position to the right
        while(j>=0 && a[j]>key){
            a[j+1]=a[j];
            j--;
        }
           // Insert key into its correct position
        a[j+1]=key;
    }

 // Display sorted array
    printf("Sorted array: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
    
    
}
