#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define TIME_SLICE 10  // 10ns time slice
#define MAX 100

// Process structure
typedef struct {
    int id;             // Process ID
    int burst_time;     // Total time needed
    int remaining_time; // Time left
    int completion_time; // When it finishes
} Process;

// Circular queue for process indexes
typedef struct {
    int items[MAX];
    int front, rear, size;
} Queue;

void initQueue(Queue* q) {
    q->front = 0;
    q->rear = -1;
    q->size = 0;
}

bool isEmpty(Queue* q) {
    return q->size == 0;
}

bool isFull(Queue* q) {
    return q->size == MAX;
}

void enqueue(Queue* q, int value) {
    if (isFull(q)) return;
    q->rear = (q->rear + 1) % MAX;
    q->items[q->rear] = value;
    q->size++;
}

int dequeue(Queue* q) {
    if (isEmpty(q)) return -1;
    int val = q->items[q->front];
    q->front = (q->front + 1) % MAX;
    q->size--;
    return val;
}

// Main Round Robin Scheduler
void roundRobin(Process processes[], int n) {
    Queue q;
    initQueue(&q);

    int time = 0;

    // Enqueue all processes initially
    for (int i = 0; i < n; i++) {
        enqueue(&q, i);
        processes[i].remaining_time = processes[i].burst_time;
        processes[i].completion_time = 0;
    }

    while (!isEmpty(&q)) {
        int i = dequeue(&q);

        if (processes[i].remaining_time > TIME_SLICE) {
            processes[i].remaining_time -= TIME_SLICE;
            time += TIME_SLICE;
            enqueue(&q, i); // put it back for next round
        } else {
            time += processes[i].remaining_time;
            processes[i].completion_time = time;
            processes[i].remaining_time = 0;
        }
    }

    // Print result
    printf("\nProcess Completion Times:\n");
    for (int i = 0; i < n; i++) {
        printf("Process P%d completed in %dns\n", processes[i].id, processes[i].completion_time);
    }
}

int main() {
    int n;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    Process processes[n];

    // Input burst times
    for (int i = 0; i < n; i++) {
        processes[i].id = i + 1;
        printf("Enter burst time for Process P%d (in ns): ", i + 1);
        scanf("%d", &processes[i].burst_time);
    }

    roundRobin(processes, n);

    return 0;
}
