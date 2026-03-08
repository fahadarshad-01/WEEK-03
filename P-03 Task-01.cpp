#include <stdio.h>
#define MAX 25

void display(int a[], int n);
void deleteBeg(int a[], int *n);
void deleteMid(int a[], int *n);
void deleteEnd(int *n);
void insertPos(int a[], int *n);

int main(){
    int a[MAX], n, i;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("Enter element: ");
        scanf("%d",&a[i]);
    }

    display(a,n);

    deleteBeg(a,&n);
    printf("\nAfter delete beginning:");
    display(a,n);

    deleteMid(a,&n);
    printf("\nAfter delete middle:");
    display(a,n);

    deleteEnd(&n);
    printf("\nAfter delete end:");
    display(a,n);

    insertPos(a,&n);
    printf("\nAfter insertion:");
    display(a,n);

    return 0;
}

void display(int a[], int n){
    int i;
    printf("\nArray: ");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);
}

void deleteBeg(int a[], int *n){
    int i;
    for(i=0;i<*n-1;i++)
        a[i]=a[i+1];
    (*n)--;
}

void deleteMid(int a[], int *n){
    int i, mid=*n/2;
    for(i=mid;i<*n-1;i++)
        a[i]=a[i+1];
    (*n)--;
}

void deleteEnd(int *n){
    (*n)--;
}

void insertPos(int a[], int *n){
    int pos,val,i;
    printf("\nEnter position: ");
    scanf("%d",&pos);
    printf("Enter value: ");
    scanf("%d",&val);

    for(i=*n;i>=pos;i--)
        a[i]=a[i-1];

    a[pos-1]=val;
    (*n)++;
}

