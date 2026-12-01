//#include<stdio.h>
//int main()
//{
//	//需求：定义一个数组存储5个学生的名字进行遍历
//	char strArr[5][100] =
//	{
//		"zhangsan",
//		"lisi",
//		"wangwu",
//		"zhaosi",
//		"zhangfei"
//	};
//
//	for (int i=0;i < 5;i++)
//	{
//		char* str = strArr[i];//只可赋值给指针
//		printf_s("%s\n", str);
//	}
//
//	//把五个字符串的指针放到一个数组中
//	const char* strArr2[5] =
//	{
//		"zhangsan",
//		"lisi",
//		"wangwu",
//		"zhaosi",
//		"zhangfei"
//	};
//	for (int i = 0;i < 5;i++)
//	{
//		const char* str = strArr2[i];//只可赋值给指针
//		printf_s("%s\n", str);
//	}
//	return 0;
//}