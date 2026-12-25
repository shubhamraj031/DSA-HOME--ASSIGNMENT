#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

int mainStack[MAX];
int minStack[MAX];
int top=-1;
int minTop=-1;
void push(int x) {
    if(top==MAX-1){
        printf("Stack overflow\n");
        return;
    }
    top++;
    mainStack[top]=x;
    if (minTop==-1||x<=minStack[minTop]){
        minTop++;
        minStack[minTop]=x;
    }
}

void pop(){
    if (top == -1){
        printf("Stack underflow\n");
        return;
    }
    if(mainStack[top]==minStack[minTop]){
        minTop--;
    }
    top--;
}

int main() {
    char cmd[20];
    int x;

    printf("Commands: push x, pop, getMin, end\n");
    while (scanf("%s", cmd) == 1) {
        if (strcmp(cmd, "push") == 0) {
            scanf("%d", &x);
            push(x);
        } else if (strcmp(cmd, "pop") == 0) {
            pop();
        } else if (strcmp(cmd, "getMin") == 0) {
            if (minTop == -1) {
                printf("Stack empty\n");
            } else {
                printf("%d\n", minStack[minTop]);
            }
        } else if (strcmp(cmd, "end") == 0) {
            break;
        } else {
            printf("Invalid command\n");
        }
    }
    system("pause");
    return 0;
}
