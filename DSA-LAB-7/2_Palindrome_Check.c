#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX 100

char stack[MAX];
int top=-1;
char queue[MAX];
int front=0;
int count=0;
void push(char c){
    top++;
    stack[top]=c;
}
char pop(){
    char c;
    c=stack[top];
    top--;
    return c;
}
void enqueue(char c) {
    queue[(front + count) % MAX]=c;
    count++;
}
char dequeue() {
    char c;
    c = queue[front];
    front = (front + 1) % MAX;
    count--;
    return c;
}
int main() {
    char word[MAX];
    int i,len,isPal=1;
    printf("Enter a word: ");
    scanf("%99s", word);
    len = strlen(word);
    for(i=0;i<len;i++) {
        push(word[i]);
        enqueue(word[i]);
    }
    for (i=0;i<len;i++) {
        if (dequeue() != pop()) {
            isPal=0;
            break;
        }
    }
    if (isPal==1) {
        printf("Palindrome\n");
    } else {
        printf("Not palindrome\n");
    }
    system("pause");
    return 0;
}
