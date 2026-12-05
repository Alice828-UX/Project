/* ============================================================
 * 分类：数组与算法
 * 主题：数组随机打乱（洗牌）
 * 原名：FileName33.cpp
 * 说明：本文件为学习笔记，原有代码全部保留、未作任何改动，
 *       仅在文件顶部添加本说明注释，便于检索。
 * ============================================================ */

//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//int main()
//{
//	//需求：定义一个数组，存入一到五个数据并随机打乱。
//	int arr[5] = {0};
//	srand(time(NULL));
//	int len = sizeof(arr) / sizeof(int);
//	for (int i = 0;i < len;i++) {
//		printf_s("请输入第%d个数字：",i+1);
//		scanf_s("%d", &arr[i]);
//	}
//	for (int i = 0;i < len;i++) {
//		int index= rand() % len;
//		int temp = arr[i];
//		arr[i] = arr[index];
//		arr[index] = temp;
//		//printf("%d\n", arr[i]);//每次输出的是这一步交换后的 arr[i]，不是洗牌完成后的数组。错误
//	}
//	for (int i = 0;i < len;i++) {
//		printf("%d\n", arr[i]);
//	}
//	return 0;
//}