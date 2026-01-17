#include <stdio.h>
#include <stdbool.h>

int main()
{
    int a, n, i, aPowN;
    bool isNegative=0;
    
    printf("Enter a:");
    scanf("%d", &a);
    
    if (a==2){
        return 0;
        
    }
    
    printf("Enter n:");
    scanf("%d", &n);
    
    if (n<0){
        n=-n;
        isNegative=1;
    }
    
    i=0;
    aPowN=1;
    
    while (i<n){
        aPowN=aPowN*a;
        i++;
    }
    
    if (isNegative==0){
        printf("A to the power of n is: %d", aPowN);
    }else{
        float negaPowN = (float) 1/aPowN;
        printf("A to the power of n is: %.2f", negaPowN);
    }
    
    return 0;
}