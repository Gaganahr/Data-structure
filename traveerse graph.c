
#include <stdio.h>

#define MAX 100

int graph[MAX][MAX];
int visited[MAX];
int n;

// Breadth First Search function
void BFS(int start) {
    int queue[MAX];
    int front = 0, rear = 0;
    int i, current;

    // Initialize visited array
    for (i = 0; i < n; i++) {
        visited[i] = 0;
    }

    // Visit starting vertex
    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");

    while (front < rear) {
        current = queue[front++];

        printf("%d ", current);

        // Check adjacent vertices
        for (i = 0; i < n; i++) {
            if (graph[current][i] == 1 &&
                visited[i] == 0) {

                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }

    printf("\n");
}

// Main function
int main(void) {
    int i, j, start;
    printf("GAGANA H R 1WA25CS085\n");
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of vertices.\n");
        return 0;
    }

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if (start < 0 || start >= n) {
        printf("Invalid starting vertex.\n");
        return 0;
    }

    BFS(start);

    return 0;
}

