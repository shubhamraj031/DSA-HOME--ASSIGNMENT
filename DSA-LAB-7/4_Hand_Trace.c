#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100
#define QMAX 4

char opStack[MAX];
int opTop=-1;
int valStack[MAX];
int valTop=-1;
int cq[QMAX];
int front=0;
int count=0;

int priority(char c) {
    if (c=='*'||c=='/') return 2;
    if (c=='+'||c=='-') return 1;
    return 0;
}
void toPostfix(char infix[], char postfix[]) {
    int i,k,j=0,len;
    char c;
    len=strlen(infix);
    for(i=0;i<len;i++) {
        c=infix[i];
        if(c>='0'&&c<='9') {
            postfix[j++]=c;
            postfix[j++]=' ';
        } else if (c=='(') {
            opTop++;
            opStack[opTop] = c;
        } else if (c == ')') {
            while (opTop != -1 && opStack[opTop] != '(') {
                postfix[j++] = opStack[opTop];
                postfix[j++] = ' ';
                opTop--;
            }
            opTop--;
        } else if (c == '+' || c == '-' || c == '*' || c == '/') {
            while (opTop != -1 && priority(opStack[opTop]) >= priority(c)) {
                postfix[j++] = opStack[opTop];
                postfix[j++] = ' ';
                opTop--;
            }
            opTop++;
            opStack[opTop] = c;
        }
        postfix[j] = '\0';
        printf("Token %c   Stack: ", c);
        for (k = 0; k <= opTop; k++) {
            printf("%c ", opStack[k]);
        }
        printf("  Output: %s\n", postfix);
    }
    while (opTop != -1) {
        postfix[j++] = opStack[opTop];
        postfix[j++] = ' ';
        opTop--;
    }
    postfix[j] = '\0';
}

int evaluate(char postfix[]) {
    int i, len, a, b, r;
    char c;
    len = strlen(postfix);
    for (i = 0; i < len; i++) {
        c = postfix[i];
        if (c >= '0' && c <= '9') {
            valTop++;
            valStack[valTop] = c - '0';
        } else if (c == '+' || c == '-' || c == '*' || c == '/') {
            b = valStack[valTop];
            valTop--;
            a = valStack[valTop];
            valTop--;
            if (c == '+') r = a + b;
            else if (c == '-') r = a - b;
            else if (c == '*') r = a * b;
            else r = a / b;
            valTop++;
            valStack[valTop] = r;
        }
    }
    return valStack[valTop];
}

void showQueue(char step[]) {
    int i, k, inQueue;
    printf("%-12s Array: ", step);
    for (i = 0; i < QMAX; i++) {
        inQueue = 0;
        for (k = 0; k < count; k++) {
            if ((front + k) % QMAX == i) inQueue = 1;
        }
        if (inQueue) printf("%d ", cq[i]);
        else printf("_ ");
    }
    printf("  front = %d  count = %d\n", front, count);
}

void enqueue(int x) {
    char step[20];
    sprintf(step, "enqueue %d", x);
    if (count == QMAX) {
        printf("%-12s FAILS, queue full\n", step);
        return;
    }
    cq[(front + count) % QMAX] = x;
    count++;
    showQueue(step);
}

void dequeue() {
    if (count == 0) {
        printf("dequeue      FAILS, queue empty\n");
        return;
    }
    front = (front + 1) % QMAX;
    count--;
    showQueue("dequeue");
}

int main() {
    char infix[] = "3+4*2/(1-5)";
    char postfix[100];

    printf("Infix: %s\n\n", infix);
    toPostfix(infix, postfix);
    printf("\nPostfix: %s\n", postfix);
    printf("Value = %d\n\n", evaluate(postfix));

    printf("Circular queue, MAX = %d\n", QMAX);
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    dequeue();
    dequeue();
    enqueue(5);
    enqueue(6);
    system("pause");
    return 0;
}
