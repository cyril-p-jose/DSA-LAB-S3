#include<stdio.h>

int main(){
    int a[50],n,i,j,temp,key;
    int low,high,mid,found=0;

    printf("enter no.of elements:");
    scanf("%d",&n);

    // Read array elements
    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Sort array in ascending order using interchange sort
    for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
            if(a[i]>a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
    }



     // Display sorted array
    printf("Sorted array: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }


    // Read element to search
    printf("\nEnter element to search: ");
    scanf("%d", &key);

    // Initialize binary search limits
    low=0;
    high=n-1;
    // Perform binary search
    while(low<=high){
        mid=(low+high)/2;

        if(a[mid]==key){
            printf("Element found at position %d", mid + 1);
            found=1;
            break;
        }
        else if(a[mid]>key){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }

    if(found==0){
         printf("Element not found");
    }
    


    return 0;
}




