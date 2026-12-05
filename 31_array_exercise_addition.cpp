/* ============================================================
 * 分类：数组与算法
 * 主题：数组综合练习：随机出加／减法题并去重
 * 原名：FileName30.cpp
 * 说明：本文件为学习笔记，原有代码全部保留、未作任何改动，
 *       仅在文件顶部添加本说明注释，便于检索。
 * ============================================================ */

//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//
//#define MAX 1000
//
//int main()
//{
//    int a[MAX];
//    int b[MAX];
//    int op[MAX];
//    int n, i, j;
//    int count = 0;
//
//    printf("要出几道题？");
//    scanf_s("%d", &n);
//
//    if (n > MAX) {
//        printf("最多只能出 %d 道题\n", MAX);
//        n = MAX;
//    }
//
//    srand((unsigned)time(NULL));
//
//    while (count < n) {
//        int x = rand() % 99 + 1;
//        int y = rand() % 99 + 1;
//        int o = rand() % 2;
//
//        if (o == 1 && x < y) {
//            int t = x;
//            x = y;
//            y = t;
//        }
//
//        int dup = 0;
//        for (j = 0; j < count; j++) {
//            if (a[j] == x && b[j] == y && op[j] == o) {
//                dup = 1;
//                break;
//            }
//        }
//        if (dup) {
//            continue;
//        }
//
//        a[count] = x;
//        b[count] = y;
//        op[count] = o;
//        count++;
//    }
//
//    printf("\n生成的题目和结果如下：\n");
//    for (i = 0; i < n; i++) {
//        if (op[i] == 0) {
//            printf("%d + %d = %d\n", a[i], b[i], a[i] + b[i]);
//        }
//        else {
//            printf("%d - %d = %d\n", a[i], b[i], a[i] - b[i]);
//        }
//    }
//
//    return 0;
//}