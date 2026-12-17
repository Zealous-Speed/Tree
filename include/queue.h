#ifndef TREE_QUEUE_H
#define TREE_QUEUE_H
#include "Tree.h"

typedef struct qnode {
    TNode *c;
    struct qnode *next;
} qnode;

typedef struct {
    qnode *front;
    qnode *rear;
    int len;
} *Queue;

Queue InitQueue();
int EnQueue(Queue q, TNode *e);
int DeQueue(Queue q, TNode **e);
int Front(Queue q, TNode **e);
int empty_q(Queue q);
void DestroyQueue(Queue q);

#endif //TREE_QUEUE_H
