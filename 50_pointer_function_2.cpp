//#include<stdio.h>
//int add(int num1, int num2);
//int subtract(int num1, int num2);
//int mutiply(int num1, int num2);
//int divide(int num1, int num2);
//int main()
//{
//	/* 定义加、减、乘、除、四个函数 
//	用户键盘录入三个数字 
//	前两个表示参与计算的数字 
//	第三个数字表示调用的函数 
//	1: 加法 
//	2: 减法 
//	3: 乘法 
//	4: 除法 */
//	int a, b, c;
//	printf_s("请输入两个整数参与运算：\n");
//	scanf_s("%d %d", &a, &b);
//	printf_s("请输入整数选择运算方式：\n");
//	scanf_s("%d", &c);
//	//定义一个数组去装四个函数的指针
//	//函数指针数组
//	//细节：只有形参完全相同且返回值也一样的函数，才能被放到同一个函数指针数组中
//	int (*arr[4])(int, int) = { add,subtract,mutiply,divide };
//	int res=(arr[c - 1])(a, b);
//	printf_s("%d", res);
//	return 0;
//}
//int add(int num1, int num2)
//{
//	return num1 + num2;
//}
//int subtract(int num1, int num2)
//{
//	return num1 - num2;
//}
//int mutiply(int num1, int num2)
//{
//	return num1 * num2;
//}
//int divide(int num1, int num2)
//{
//	return num1 / num2;
//}