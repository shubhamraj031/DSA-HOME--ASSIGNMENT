#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

int in[MAX];
int out[MAX];
int inTop = -1;
int outTop = -1;

void enqueue(int x) {
    if (inTop == MAX - 1) {
        printf("Queue full\n");
        return;
    }
    inTop++;
    in[inTop] = x;
}

void dequeue() {
    if (outTop == -1) {
        while (inTop != -1) {
            outTop++;
            out[outTop] = in[inTop];
            inTop--;
        }
    }
    if (outTop == -1) {
        printf("Queue empty\n");
        return;
    }
    printf("%d\n", out[outTop]);
    outTop--;
}

int main() {
    char cmd[20];
    int x;

    printf("Commands: enqueue x, dequeue, end\n");
    while (scanf("%s", cmd) == 1) {
        if (strcmp(cmd, "enqueue") == 0) {
            scanf("%d", &x);
            enqueue(x);
        } else if (strcmp(cmd, "dequeue") == 0) {
            dequeue();
        } else if (strcmp(cmd, "end") == 0) {
            break;
        } else {
            printf("Invalid command\n");
        }
    }
    system("pause");
    return 0;
}
