//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	//需求：键盘录入一个字符串，统计该字符串中的大写字母字符，小写字母字符，数字字符出现的次数（不考虑其他字符）
//	printf_s("请输入字符串\n");
//	char str[100];
//	// 安全读取字符串，限制最多读取99个字符，并传入缓冲区大小
//	scanf_s("%99s", str, (unsigned)sizeof(str));
//	int Bigcount = 0;
//	int Smallcount = 0;
//	int Numbercount = 0;
//	for (int i = 0;i < strlen(str);i++)
//	{
//		char c = str[i];
//		if (c >= 'a' && c <= 'z')
//		{
//			Smallcount++;
//		}
//		if (c >= 'A' && c <= 'Z')
//		{
//			Bigcount++;
//		}
//		if (c >= '0' && c <= '9')
//		{
//			Numbercount++;
//		}
//	}
//	printf_s("字符串中有%d个大写字母字符\n",Bigcount);
//	printf_s("字符串中有%d个小写字母字符\n",Smallcount);
//	printf_s("字符串中有%d个数字字符\n",Numbercount);
//	return 0;
//}