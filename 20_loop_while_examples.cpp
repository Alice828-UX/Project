/* ============================================================
 * 分类：循环结构
 * 主题：while 例题集：折纸、反转整数、回文、不用乘除求商余
 * 原名：FileName20.cpp
 * 说明：本文件为学习笔记，原有代码全部保留、未作任何改动，
 *       仅在文件顶部添加本说明注释，便于检索。
 * ============================================================ */

//#include<stdio.h>
//int main()
//{
//	/*int i = 1;
//	while (i <= 10)
//	{
//		printf_s("Hello\n");
//		i++;
//	}*/
//
//
//	/*int i;
//	printf_s("请输入一个正整数：\n");
//	scanf_s("%d", &i);
//	while (i>1&&i % 2 == 0)
//	{
//		i = i/ 2;
//	}
//	if (i == 1)
//	{
//		printf_s("Yes");
//	}
//	else
//	{
//		printf_s("No");
//	}*/
//
//	/*int height = 8844430;
//	double paper = 0.1;
//	int count = 0;
//	while (paper <= height)
//	{
//		paper = paper * 2;
//		count++;
//	}
//
//	printf_s("%d\n", count);*/
//
//
//	/*int number;
//	int rev = 0;
//	printf_s("请输入一个整数：\n");
//	scanf_s("%d", &number);
//	while (number != 0)
//	{
//		int temp= number % 10;
//		number = number / 10;
//		rev = rev * 10 + temp;
//	}
//	printf_s("反转后的整数为：%d\n", rev);*/
//
//
//	//求一个数的平方根，保留整数部分
//	/*int num;
//	int x = 1;
//	printf_s("请输入一个整数：\n");
//	scanf_s("%d", &num);
//	while (x * x <= num)
//	{
//		x++;
//	}
//	printf_s("该数的平方根为：%d\n", x - 1);*/
//
//
//	//判断回文数
//	/*int num;
//	int original;
//	int rev = 0;
//	printf_s("请输入一个整数：\n");
//	scanf_s("%d", &num);
//	original = num;
//	while (num != 0)
//	{
//		int temp = num % 10;
//		num = num / 10;
//		rev = rev * 10 + temp;
//	}
//	if (original== rev)
//	{
//		printf_s("是回文数");
//	}
//	else
//	{
//		printf_s("不是回文数");
//	}*/
//
//
//	/*有两个整数，被除数 dividend 和除数 divisor。
//		将两数相除，要求不使用乘法、除法和取余运算。
//		返回被除数 dividend 除以除数 divisor 得到的商和余数。*/
//	int dividend;
//	int divisor;
//	int rem=0;
//	printf_s("请输入两个整数分别为被除数与除数：\n");
//	scanf_s("%d %d", &dividend, &divisor);
//	if (divisor == 0)
//	{
//		printf_s("除数不能为零");
//		return 1;
//    }
//	while (dividend >= divisor)
//	{
//		dividend = dividend - divisor;
//		rem++;
//	}
//	printf_s("商和余数分别为：%d %d", rem, dividend);
//	return 0;
//}