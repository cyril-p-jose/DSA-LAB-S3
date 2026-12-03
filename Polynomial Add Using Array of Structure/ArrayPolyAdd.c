

#include <stdio.h>

struct poly{
    int exp;
    int coeff;
};


int main() {
struct poly poly1[50],poly2[50],poly3[100];
int m,n;    
int i,j,k;
  
printf("enter the no of terms in polynomial 1:");
    scanf("%d",&m);
printf("enter the coefficient and exponent of each term of polynomial 1 in the order of decreasing exponents:");    
    for(i=0;i<m;i++){
        scanf("%d %d",&poly1[i].coeff,&poly1[i].exp);
    }


    printf("enter the no of terms in polynomial 2:");
    scanf("%d",&n);
printf("enter the coefficient and exponent of each term of polynomial 2 in the order of decreasing exponents:");    
    for(j=0;j<n;j++){
        scanf("%d %d",&poly2[j].coeff,&poly2[j].exp);
    }

    
i=0;
j=0;
k=0;    

    while(i<m && j<n){
        if(poly1[i].exp==poly2[j].exp){
            poly3[k].coeff=poly1[i].coeff + poly2[j].coeff;
            poly3[k].exp=poly1[i].exp;
            i++;
            j++;
            k++;
        }
        else if(poly1[i].exp > poly2[j].exp){
            poly3[k].coeff=poly1[i].coeff;
            poly3[k].exp=poly1[i].exp;
            i++;
            k++;
        }
        else{
            poly3[k].coeff=poly2[j].coeff;
            poly3[k].exp=poly2[j].exp;
            j++;
            k++;
       }
  }
  

    while(i<m){
        poly3[k].coeff=poly1[i].coeff;
        poly3[k].exp=poly1[i].exp;
        i++;
        k++;
    }
    while (j<n){
        poly3[k].coeff=poly2[j].coeff;
        poly3[k].exp=poly2[j].exp;
        j++;
        k++;
    }

    
printf("Resultant Polynomial=");
for(i=0;i<k;i++){
    printf("%dx^%d",poly3[i].coeff,poly3[i].exp);
    if(i!=k-1)
        printf("+");
}

    
    return 0;
}
