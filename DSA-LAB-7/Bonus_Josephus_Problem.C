#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int queue[MAX];
int front =0;
int count =0;

void enqueue(int x){
    queue[(front+count)% MAX]=x;
    count++;
}
int dequeue(){
    int x;
    x=queue[front];
    front=(front+1)%MAX;
    count--;
    return x;
}
int main() {
    int n,k,i,p,steps=0;
    printf("Enter n: ");
    scanf("%d",&n);
    printf("Enter k: ");
    scanf("%d",&k);
    if (n<1||n>MAX||k<1){
        printf("Invalid\n");
        system("pause");
        return 0;
    }
    for (i = 1; i <= n; i++) {
        enqueue(i);
    }
    printf("Order of leaving:");
    while (count > 1) {
        p = dequeue();
        steps++;
        if (steps % k == 0) {
            printf(" %d", p);
        } else {
            enqueue(p);
        }
    }
    printf("\n");
    printf("Survivor = %d\n", queue[front]);
    system("pause");
    return 0;
}
