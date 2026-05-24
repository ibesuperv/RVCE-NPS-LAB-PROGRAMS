#include <stdio.h>
#define INF 999

int main()
{

    int n;
    printf("Enter number of routers: ");
    scanf("%d", &n);

    int cost[n][n];
    int dist[n];
    printf("Enter cost matrix:\n");

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }
    int src;
    printf("Enter source router: ");
    scanf("%d", &src);

    for (int i = 0; i < n; i++)
    {
        dist[i] = cost[src][i];
    }

    // Bellman-Ford relaxation
    for (int k = 0; k < n - 1; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {

                if (dist[j] > dist[i] + cost[i][j])
                {
                    dist[j] = dist[i] + cost[i][j];
                }
            }
        }
    }
    printf("\nShortest distances from router %d:\n", src);

    for (int i = 0; i < n; i++)
    {
        printf("Router %d -> Router %d = %d\n", src, i, dist[i]);
    }
}