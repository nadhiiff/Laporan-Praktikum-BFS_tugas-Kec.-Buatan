#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Struktur queue untuk BFS
typedef struct {
    int data[MAX];
    int front, rear;
} Queue;

void initQueue(Queue *q) {
    q->front = 0;
    q->rear = -1;
}

int isEmpty(Queue *q) {
    return q->rear < q->front;
}

void enqueue(Queue *q, int value) {
    if (q->rear < MAX - 1) {
        q->rear++;
        q->data[q->rear] = value;
    }
}

int dequeue(Queue *q) {
    if (!isEmpty(q)) {
        int val = q->data[q->front];
        q->front++;
        return val;
    }
    return -1; 
}

int main() {
    int n = 8; 

    int graph[9][9] = {0};

    graph[1][2] = 1;
    graph[2][1] = 1;

    graph[2][3] = 1;
    graph[3][2] = 1;

    graph[3][4] = 1;
    graph[4][3] = 1;

    graph[4][5] = 1;
    graph[5][4] = 1;

    graph[4][6] = 1;
    graph[6][4] = 1;

    graph[5][7] = 1;
    graph[7][5] = 1;

    graph[6][8] = 1;
    graph[8][6] = 1;

    int visited[9] = {0};
    Queue q;
    initQueue(&q);

    int start = 1;
    enqueue(&q, start);
    visited[start] = 1;

    printf("BFS traversal mulai dari node %d: ", start);

    while (!isEmpty(&q)) {
        int node = dequeue(&q);
        printf("%d ", node);

        // cek semua tetangga node
        for (int i = 1; i <= n; i++) {
            if (graph[node][i] && !visited[i]) {
                enqueue(&q, i);
                visited[i] = 1;
            }
        }
    }

    printf("\n");
    return 0;
}
