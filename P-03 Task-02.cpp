#include <stdio.h>

int main(){
    int a[10], b[10], c[20];
    int n1,n2,i,j=0,k=0;

    printf("Enter size of first array: ");
    scanf("%d",&n1);
    printf("Enter sorted elements:\n");
    for(i=0;i<n1;i++)
        scanf("%d",&a[i]);

    printf("Enter size of second array: ");
    scanf("%d",&n2);
    printf("Enter sorted elements:\n");
    for(i=0;i<n2;i++)
        scanf("%d",&b[i]);

    i=0;
    while(i<n1 && j<n2){
        if(a[i]<b[j])
            c[k++]=a[i++];
        else
            c[k++]=b[j++];
    }

    while(i<n1)
        c[k++]=a[i++];

    while(j<n2)
        c[k++]=b[j++];

    printf("Merged array:\n");
    for(i=0;i<k;i++)
        printf("%d ",c[i]);

    return 0;
}

