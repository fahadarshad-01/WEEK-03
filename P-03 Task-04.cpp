#include <stdio.h>

int main(){
    int a[10], n, i, index;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    p = a;

    printf("Enter index: ");
    scanf("%d",&index);

    printf("Element at index %d is %d", index, *(p+index));

    return 0;
}

