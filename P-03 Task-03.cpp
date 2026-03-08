#include <stdio.h>

int main(){
    int a[10], n, i;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    p = a;

    printf("Array elements:\n");
    for(i=0;i<n;i++)
        printf("%d ",*(p+i));

    return 0;
}

