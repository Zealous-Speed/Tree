#include "Tree.h"
#include "queue.h"
#include <stdio.h>
#include <stdlib.h>

Tree CreateTree(int i) {
    Tree t = NULL;
    if (i == 1) t = byedge();
    else if (i == 2) t = bylevel();
    else printf("Error! Please input an integer in 1 or 2.\n");
    return t;
}

Tree byedge() {
    Tree t = NULL;
    TNode *p, *tmp;
    Queue q = InitQueue();
    char a, b, c;
    a = getchar();
    b = getchar();
    while (b != '#') {
        tmp = (TNode *) malloc(sizeof(TNode));
        tmp->c = b;
        tmp->firstchild = NULL;
        tmp->nextbro = NULL;
        if (a == '#') t = tmp;
        else {
            Front(q, &p);
            while (p->c != a) {
                DeQueue(q, &p);
                Front(q, &p);
            }
            if (!p->firstchild)
                p->firstchild = tmp;
            else {
                p = p->firstchild;
                while (p->nextbro)
                    p = p->nextbro;
                p->nextbro = tmp;
            }
        }
        EnQueue(q, tmp);
        c = getchar();
        a = getchar();
        b = getchar();
    }
    DestroyQueue(q);
    return t;
}

Tree bylevel() {
    Tree t = NULL;
    TNode *p, *tmp;
    Queue q = InitQueue();
    char c, flag;
    int degree, old = -1;
    getchar();
    scanf("%c %d", &c, &degree);
    flag = getchar();
    tmp = (TNode *) malloc(sizeof(TNode));
    tmp->c = c;
    tmp->firstchild = NULL;
    tmp->nextbro = NULL;
    tmp->degree = degree;
    if (old == -1) {
        t = tmp;
        EnQueue(q, tmp);
    }
    while (!empty_q(q)) {
        DeQueue(q, &p);
        int num = p->degree;
        for (int i = 0; i < num; i ++) {
            scanf("%c %d", &c, &degree);
            tmp = (TNode *) malloc(sizeof(TNode));
            tmp->c = c;
            tmp->firstchild = NULL;
            tmp->nextbro = NULL;
            tmp->degree = degree;
            if (i == 0)
                p->firstchild = tmp;
            else if (i == 1) {
                p = p->firstchild;
                p->nextbro = tmp;
                p = p->nextbro;
            } else {
                p->nextbro = tmp;
                p = p->nextbro;
            }
            EnQueue(q, tmp);
            getchar();
        }
    }
    DestroyQueue(q);
    return t;
}

int Depth(Tree t) {
    if (t == NULL) return 0;
    int max = 0;
    TNode *p = t->firstchild;
    while (p) {
        int h = Depth(p);
        if (max < h)
            max = h;
        p = p->nextbro;
    }
    return max + 1;
}

void DestroyTree(Tree t) {
    Tree l, r;
    if (t) {
        l = t->firstchild;
        r = t->nextbro;
        free(t);
        DestroyTree(l);
        DestroyTree(r);
    }
}
