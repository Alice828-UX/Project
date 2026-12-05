/* ============================================================
 * 分类：函数与库
 * 主题：随机数种子 + 猜数字游戏
 * 原名：FileName27.cpp
 * 说明：本文件为学习笔记，原有代码全部保留、未作任何改动，
 *       仅在文件顶部添加本说明注释，便于检索。
 * ============================================================ */

//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//int main()
//{
//	srand(time(NULL));
//	//for (int i = 1;i <= 10;i++)
//	//{
//	//	int num = rand()%22+17;//17-39(不含39)
//	//	printf("%d\n", num);
//	//}
//	int guss;
//	int num = rand() % 100 + 1;
//	//while (1)
//	for(int i=1;i<=5;i++)
//	{
//		printf("请输入一个整数：");
//		scanf_s("%d", &guss);
//		if (num == guss) {
//			printf("恭喜你猜对了\n");
//			break;
//		}
//		else if (num > guss) {
//			printf("猜小了\n");
//		}
//		else if (num < guss) {
//			printf("猜大了\n");
//		}
//		else
//		{
//			printf("请输入符合范围的数字\n");
//		}
//	}
//	return 0;
//}