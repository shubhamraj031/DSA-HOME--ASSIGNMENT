#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 200

char stackCh[MAX];
int stackIdx[MAX];
int top=-1;

void push(char c,int idx) {
    top++;
    stackCh[top]=c;
    stackIdx[top]=idx;
}
int matches(char open, char close) {
    if (open=='(' && close == ')') return 1;
    if (open=='[' && close == ']') return 1;
    if (open=='{' && close == '}') return 1;
    return 0;
}
int main() {
    char expr[MAX];
    int t, tc, i, len, errorAt;
    char c;

    printf("Enter number of test cases: ");
    scanf("%d", &t);
    for (tc = 1; tc <= t; tc++) {
        printf("Enter expression %d: ", tc);
        scanf(" %[^\n]", expr);
        len = strlen(expr);
        top = -1;
        errorAt = -1;
        for (i = 0; i < len; i++) {
            c = expr[i];
            if (c == '(' || c == '[' || c == '{') {
                push(c, i);
            } else if (c == ')' || c == ']' || c == '}') {
                if (top == -1 || matches(stackCh[top], c) == 0) {
                    errorAt = i;
                    break;
                }
                top--;
            }
        }
        if (errorAt == -1 && top != -1) {
            errorAt = stackIdx[0];
        }
        if (errorAt == -1) {
            printf("Balanced\n");
        } else {
            printf("error at index %d\n", errorAt);
        }
    }
    system("pause");
    return 0;
}
