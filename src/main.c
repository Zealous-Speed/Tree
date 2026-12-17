#include "Tree.h"
#include <stdio.h>

int main(void) {
    Tree t1 = CreateTree(1);
    printf("Depth: %d\n", Depth(t1));
    Tree t2 = CreateTree(2);
    printf("Depth: %d\n", Depth(t2));
    DestroyTree(t1);
    DestroyTree(t2);
    return 0;
}

// test data:
// #a,ab,ac,ad,be,bf,dg,## --> depth = 3;
// a 3 b 2 c 1 d 0 e 0 f 0 g 0 --> depth = 3;