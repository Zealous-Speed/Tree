#include "queue.h"

#include <stdio.h>
#include <stdlib.h>

Queue InitQueue() {
    Queue q = (Queue)malloc(sizeof(*q));
    if (!q)
        return NULL;
    else {
        q->front = (qnode *)malloc(sizeof(qnode));
        if (!q->front) {
            printf("内存空间不足，请稍后重试！\n");
            free(q);
            return NULL;
        }
        q->rear = q->front;
        q->front->c = NULL;
        q->front->next = NULL;
        q->len = 0;
        return q;
    }
}

int EnQueue(Queue q, TNode *e) {
    qnode *p = (qnode *)malloc(sizeof(qnode));
    if (!p) {
        printf("内存空间不足，请稍后重试！\n");
        return -1;
    }
    else {
        p->c = e;
        p->next = NULL;
        q->rear->next = p;
        q->rear = p;
        q->len ++;
        return 1;
    }
}

int DeQueue(Queue q, TNode **e) {
    if (q->front == q->rear) {
        printf("队列为空，无法完成出队列操作！\n");
        return 0;
    }
    else {
        qnode * p = q->front->next;
        *e = p->c;
        q->front->next = p->next;
        if (q->rear == p)
            q->rear = q->front;
        free(p);
        q->len --;
        return 1;
    }
}

int Front(Queue q, TNode **e) {
    if (q->front == q->rear) {
        printf("队列为空！\n");
        return 0;
    }
    else {
        qnode * p = q->front->next;
        *e = p->c;
        return 1;
    }
}

int empty_q(Queue q) {
    return q->front == q->rear;
}

void DestroyQueue(Queue q) {
    qnode *p = q->front, *pt;
    while (p) {
        pt = p;
        p = p->next;
        free(pt);
    }
    free(q);
}
