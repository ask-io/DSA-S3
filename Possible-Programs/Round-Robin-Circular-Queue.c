// Round-robin CPU scheduling using a circular queue
#include <stdio.h>
#define MAX 20

int main() {
    int n, burst[MAX], remaining[MAX], q[MAX];
    int front = 0, rear = -1, count = 0;
    int quantum, time = 0;

    printf("Enter number of processes: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) return 0;

    printf("Enter burst time of each process:\n");
    for (int i = 0; i < n; i++) {
        printf("P%d: ", i + 1);
        scanf("%d", &burst[i]);
        remaining[i] = burst[i];
        q[++rear] = i;
        count++;
    }
    printf("Enter time quantum: ");
    scanf("%d", &quantum);
    if (quantum <= 0) return 0;

    printf("\nExecution order:\n");
    while (count > 0) {
        int p = q[front];
        front = (front + 1) % MAX;
        count--;

        int run = remaining[p] < quantum ? remaining[p] : quantum;
        time += run;
        remaining[p] -= run;
        printf("P%d runs for %d units (time=%d)\n", p + 1, run, time);

        if (remaining[p] > 0) {
            rear = (rear + 1) % MAX;
            q[rear] = p;
            count++;
        }
    }
    printf("All processes completed.\n");
    return 0;
}
