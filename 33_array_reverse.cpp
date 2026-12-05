/* ============================================================
 * 分类：数组与算法
 * 主题：录入数组后原地反转
 * 原名：FileName32.cpp
 * 说明：本文件为学习笔记，原有代码全部保留、未作任何改动，
 *       仅在文件顶部添加本说明注释，便于检索。
 * ============================================================ */

//#include<stdio.h>
//void printarr(int arr[5], int len);
//int main()
//{
//	/*需求：录入五个数据到数组中并满足以下需求：
//		1.遍历数组
//		2.反转数组
//		3.再次遍历*/
//	int arr[5] = { 0 };
//	int len = sizeof(arr) / sizeof(int);
//	for (int i = 0;i < len;i++) {
//		printf_s("请输入第%d个数据:",i+1);
//		scanf_s("%d",&arr[i]);
//	}
//	printf_s("遍历数组：\n");
//	printarr(arr, len);
//	int i = 0;
//	int j = len-1;
//	while (i < j) 
//	{
//		int temp = arr[i];
//		arr[i] = arr[j];
//		arr[j] = temp;
//		i++;
//		j--;
//	}
//	printf_s("反转后遍历数组：\n");
//	printarr(arr, len);
//	return 0;
//}
//void printarr(int arr[5], int len) 
//{
//	for (int i = 0;i < len;i++) 
//	{
//		printf_s("%d\n", arr[i]);
//	}
//}