#ifndef TREE_TREE_H
#define TREE_TREE_H

typedef struct TNode {
    char c;
    struct TNode *firstchild;
    struct TNode *nextbro;
    int degree;
} *Tree, TNode;

Tree CreateTree(int i);
Tree by_edge();
Tree by_level();
int Depth(Tree t);
void DestroyTree(Tree t);

#endif //TREE_TREE_H
