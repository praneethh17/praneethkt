#include <stdio.h>

int main() {
    int a[100], n, key;
    int low=0, high, mid, found=0, i;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter sorted elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("Enter key: ");
    scanf("%d",&key);

    high=n-1;

    while(low<=high) {
        mid=(low+high)/2;

        if(a[mid]==key) {
            printf("Found at position %d",mid+1);
            found=1;
            break;
        }
        else if(key<a[mid])
            high=mid-1;
        else
            low=mid+1;
    }

    if(!found)
        printf("Not Found");

    return 0;
}
