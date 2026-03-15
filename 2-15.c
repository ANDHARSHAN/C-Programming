#include <stdio.h>

int main() {
    int a[50], n, i, j, k, temp;

    printf("Enter size of array: ");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter value of k: ");
    scanf("%d",&k);

    for(i=0;i<n-1;i++) {
        for(j=i+1;j<n;j++) {
            if(a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("%dth minimum element = %d", k, a[k-1]);

    return 0;
}