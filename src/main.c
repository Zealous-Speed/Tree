#include "Tree.h"
#include <stdio.h>

int main(void) {
    while (1) {
        int tri;
        char flag;
        printf("请输入建树方式：\n");
        printf("1. 自上而下，自左至右按边输入；\n");
        printf("2. 层序按节点和度输入：\n");
        printf("请输入：");
        scanf("%d", &tri);
        getchar();
        Tree t = CreateTree(tri);
        printf("Depth = %d;\n\n", Depth(t));
        DestroyTree(t);
        printf("按r退出，按其他键继续……\n");
        scanf(" %c", &flag);
        if (flag == 'r')
            break;
    }
    return 0;
}

// test data:
// #a,ab,ac,ad,be,bf,dg,## --> depth = 3;
// a 3 b 2 c 1 d 0 e 0 f 0 g 0 --> depth = 3;