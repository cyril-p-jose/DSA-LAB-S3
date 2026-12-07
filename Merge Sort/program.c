#include<stdio.h>


// Function to merge two sorted parts
void merge(int a[],int low,int mid,int high){
    int i,j,k;
    int b[50];

    i=low;
    j=mid+1;
    k=low;

    // Compare elements and copy smaller element
    while(i<=mid && j<=high){
        if(a[i]<a[j]){
            b[k]=a[i];
            i++;
        }
        else{
            b[k]=a[j];
            j++;
        }

        k++;
    }

    // Copy remaining elements from left part
    while(i<=mid){
        b[k]=a[i];
        i++;
        k++;
    }
     // Copy remaining elements from right part
    while(j<=high){
        b[k]=a[j];
        j++;
        k++;
    }

     // Copy sorted elements back to original array
    for(i=low;i<=high;i++){
        a[i]=b[i];
    }
}



// Function to divide the array
void mergesort(int a[],int low,int high){
    int mid;

    if(low<high){
        mid=(low+high)/2;

        // Sort left half
        mergesort(a,low,mid);
         // Sort right half
        mergesort(a,mid+1,high);

        // Merge both halves
        merge(a,low,mid,high);
    }
}




int main(){
    int a[50],n,i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter array elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    mergesort(a,0,n-1);

    printf("Sorted array: ");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }

    return 0;
    
}
