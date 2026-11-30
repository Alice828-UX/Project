/* ============================================================
 * 分类：循环结构
 * 主题：循环嵌套：打印图形、九九乘法表、质数统计
 * 原名：FileName22.cpp
 * 说明：本文件为学习笔记，原有代码全部保留、未作任何改动，
 *       仅在文件顶部添加本说明注释，便于检索。
 * ============================================================ */

////循环的嵌套
//#include<stdio.h>
//int main()
//{
//	//打印三行五列的"*"
//	/*for (int i = 1;i <= 3; i++)
//	{
//		for (int j = 1;j <= 5;j++)
//		{
//			printf_s("*");
//		}
//		printf_s("\n");
//	}*/
//
//
//	//打印七行八列的"*"
//	/*for (int i = 1;i <= 7;i++)
//	{
//		for (int j = 1;j <= 8;j++)
//		{
//			printf_s("*");
//		}
//		printf_s("\n");
//	}*/
//
//
//	//打印五行五列的正倒三角形
//	/*for (int i = 1;i <= 5;i++)
//	{
//		for (int j = i;j <= 5;j++)
//		{
//			printf_s("*");
//		}
//		printf_s("\n");
//	}
//
//	for (int i = 1;i <= 5;i++)
//	{
//		for (int j = 1;j <= i;j++)
//		{
//			printf_s("*");
//		}
//		printf_s("\n");
//	}*/
//
//
//	//打印九九乘法表
//	//for (int i = 1;i <= 9;i++)//行
//	//{
//	//	for (int j = 1;j <= i;j++)//列
//	//	{
//	//		printf_s("%d*%d=%d\t",j,i,i*j);
//	//	}
//	//	printf_s("\n");
//	//}
//
//
//	/*给定整数 n，获取所有小于等于 n 的质数的数量。
//     示例:
//     输入: n = 100
//     输出 : 25*/
//	//int num;
//	//int count = 0;
//	//printf_s("请给定一个整数：");
//	//scanf_s("%d", &num);
//	//for (int i = 2;i <num;i++)
//	//{
//	//	if (num % i == 0)//找到一个数字可以被num整除
//	//	{
//	//		count++;
//	//		break;
//	//	}
//	//}
//	//if (count == 0)
//	//{
//	//	printf_s("%d是质数\n",num);
//	//}
//	//else
//	//{
//	//	printf_s("%d不是质数\n",num);
//	//}
//
//
//	/*1. 判断一个整数是否是一个质数
//		2. 添加范围 1 - 100
//		3. 统计*/
//	//int countA = 0;
//	//int countB = 0;
//	//for (int i = 2;i <= 100;i++)
//	//{
//	//	int count = 0;
//	//	for (int j = 2;j< i;j++)
//	//	{
//	//		if (i % j == 0)//找到一个数字可以被i整除
//	//		{
//	//			count++;
//	//			break;
//	//		}
//	//	}
//	//	if (count == 0)
//	//	{
//	//		countA++;
//	//		//printf_s("%d是质数\n", i);
//	//	}
//	//	else
//	//	{
//	//		countB++;
//	//		//printf_s("%d不是质数\n", i);
//	//	}
//	//}
//	//printf_s("有%d个质数\n",countA);
//	//printf_s("有%d个质数\n",countB);
//
//
//    /*1. 判断一个整数是否是一个质数
//		2. 添加范围 1 - 100
//		3. 统计*/
////int countA = 0;
////int countB = 0;
////int num1;
////int num2;
////printf_s("请输入两个整数分别来限定一个范围：");
////scanf_s("%d %d", &num1, &num2);
////int min = num1 < num2 ? num1 : num2;
////int max = num1 > num2 ? num1 : num2;
////for (int i = min+1;i <= max;i++)
////{
////	 int count = 0;
////	for (int j = 2;j <i;j++)
////	{
////		if (i % j == 0)
////		{
////			count++;
////			break;
////		}
////	}
////	if (count == 0)
////	{
////		countA++;
////	}
////	else
////	{
////		countB++;
////	}
////}
////printf_s("存在%d个质数\n", countA);
////printf_s("存在%d个非质数\n", countB);
//	return 0;
//}