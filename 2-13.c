#include <stdio.h>

int main() {
    int a[50], n, d, i, temp[50];

    printf("Enter size of array: ");
    scanf("%d",&n);

    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter number of rotations: ");
    scanf("%d",&d);

    for(i=0;i<n;i++)
        temp[i] = a[(i+d)%n];

    printf("Array after rotation:\n");
    for(i=0;i<n;i++)
        printf("%d ",temp[i]);

    return 0;
}