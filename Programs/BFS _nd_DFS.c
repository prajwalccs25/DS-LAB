#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define MAX 7

void bfs(int adj[][MAX], int visited[], int start) {
    int queue[MAX];
    int rear = -1;
    int front = -1;
    int i, j;

    for (i = 0; i < MAX; i++) {
        visited[i] = 0;
    }

    queue[++rear] = start;
    visited[start] = 1;
    ++front;

    printf("BFS Traversal: ");
    while (front <= rear) {
        start = queue[front++];
        printf("%d -> ", start);
        for (j = 0; j < MAX; j++) {
            if (adj[start][j] && visited[j] == 0) {
                queue[++rear] = j;
                visited[j] = 1;
            }
        }
    }
    printf("END\n");
}

void dfs(int adj[][MAX], int visited[], int start) {
    int stack[MAX];
    int top = -1;
    int i, j;

    for (i = 0; i < MAX; i++) {
        visited[i] = 0;
    }

    stack[++top] = start;
    visited[start] = 1;

    printf("DFS Traversal: ");
    while (top != -1) {
        start = stack[top--];
        printf("%d -> ", start);
        for (j = 0; j < MAX; j++) {
            if (adj[start][j] && visited[j] == 0) {
                stack[++top] = j;
                visited[j] = 1;
            }
        }
    }
    printf("END\n");


    bool is_connected = true;
    for (i = 0; i < MAX; i++) {
        if (visited[i] == 0) {
            is_connected = false;
            break;
        }
    }

    if (is_connected)
        printf("The given graph is connected.\n");
    else
        printf("The given graph is not connected.\n");
}

int main() {
    int adj[MAX][MAX] = {
        {0, 1, 0, 1, 0, 0, 0},
        {1, 0, 1, 1, 0, 1, 1},
        {0, 1, 0, 1, 0, 1, 0},
        {1, 1, 1, 0, 0, 0, 0},
        {0, 0, 0, 1, 0, 0, 1},
        {0, 1, 1, 0, 0, 0, 0},
        {0, 1, 0, 0, 1, 0, 0}
    };
    int visited[MAX];
    int start = 0;

    bfs(adj, visited, start);
    dfs(adj, visited, start);

    return 0;
}
