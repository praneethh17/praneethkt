#include <stdio.h>

int main()
{
    int cost[10][10], visited[10]={0};
    int n,i,j,min,a,b;
    int edges=0,total=0;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter cost matrix:\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&cost[i][j]);

    visited[0]=1;

    printf("Edges in MST:\n");

    while(edges<n-1)
    {
        min=999;

        for(i=0;i<n;i++)
        {
            if(visited[i])
            {
                for(j=0;j<n;j++)
                {
                    if(!visited[j] && cost[i][j]<min)
                    {
                        min=cost[i][j];
                        a=i;
                        b=j;
                    }
                }
            }
        }

        printf("%d - %d : %d\n",a,b,min);

        total+=min;
        visited[b]=1;
        edges++;
    }

    printf("Total Cost = %d",total);

    return 0;
}
