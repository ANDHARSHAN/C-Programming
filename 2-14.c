#include <stdio.h>

int main() {
    int a[50], n, i;
    int min, secondMin;

    printf("Enter size of array: ");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    min = secondMin = a[0];

    for(i=1;i<n;i++) {
        if(a[i] < min) {
            secondMin = min;
            min = a[i];
        }
        else if(a[i] < secondMin && a[i] != min) {
            secondMin = a[i];
        }
    }

    printf("Second minimum element = %d", secondMin);

    return 0;
}