#include <stdio.h>

int main()
{
    int graph[10][10], visited[10]={0};
    int queue[10], front=0, rear=0;
    int n, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d",&n);

    printf("Enter adjacency matrix:\n");
    for(i=0;i<n;i++)
        for(j=0;j<n;j++)
            scanf("%d",&graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d",&start);

    visited[start]=1;
    queue[rear++]=start;

    printf("BFS Traversal: ");

    while(front<rear)
    {
        int v=queue[front++];
        printf("%d ",v);

        for(i=0;i<n;i++)
        {
            if(graph[v][i] && !visited[i])
            {
                visited[i]=1;
                queue[rear++]=i;
            }
        }
    }
    return 0;
}
