#include <stdio.h>

int main() {
    int a[100], n, i, pos, item, choice;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    printf("1.Insert 2.Delete 3.Display\n");
    scanf("%d",&choice);

    switch(choice) {
        case 1:
            printf("Position and element: ");
            scanf("%d%d",&pos,&item);

            for(i=n;i>=pos;i--)
                a[i]=a[i-1];

            a[pos-1]=item;
            n++;
            break;

        case 2:
            printf("Position: ");
            scanf("%d",&pos);

            for(i=pos-1;i<n-1;i++)
                a[i]=a[i+1];

            n--;
            break;
    }

    printf("Array:\n");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}
