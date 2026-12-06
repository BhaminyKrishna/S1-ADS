// Topological Sorting using Kahn's Algorithm (BFS)
// Input the directed graph as an adjacency matrix.
#include <stdio.h>

#define MAX 20

int main() {
    int n, graph[MAX][MAX], indegree[MAX] = {0};
    int queue[MAX], front = 0, rear = -1;
    int count = 0, vertex;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX) {
        printf("Invalid number of vertices.\n");
        return 0;
    }

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
            if (graph[i][j] != 0)
                indegree[j]++;
        }
    }

    // Add all vertices with indegree zero to the queue.
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0)
            queue[++rear] = i;
    }

    printf("Topological order: ");
    while (front <= rear) {
        vertex = queue[front++];
        printf("%d ", vertex);
        count++;

        for (int i = 0; i < n; i++) {
            if (graph[vertex][i] != 0) {
                indegree[i]--;
                if (indegree[i] == 0)
                    queue[++rear] = i;
            }
        }
    }

    if (count != n)
        printf("\nTopological sorting is not possible (graph contains a cycle).\n");
    else
        printf("\n");

    return 0;
}
