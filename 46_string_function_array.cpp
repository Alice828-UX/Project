////字符串的常见函数
//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	const char* str1 = "abc";
//	char str2[100] = "abc";
//	char str3[5] = { 'Q','w','e','r','\0'};
//	//strlen(长度)1.在统计长度时不计算结束标记2.在windows操作系统中一个中文占两个字节
//	int len1 = strlen(str1);
//	int len2= strlen(str2);
//	int len3= strlen(str3);
//	printf_s("%d %d %d\n", len1, len2, len3);
//	//strcat(拼接)1.把第二个字符串中的全部内容拷贝到第一个字符串的末尾   2.前提：第一个字符串可修改即不为指针
//	strcat_s(str2, str3);//且第一个字符串中剩余的空间可容纳新的拼接字符串
//	printf_s("%s\n",str2);
//	printf_s("%s\n", str3);
//	//strcpy（拷贝）把第二个字符串中的全部内容拷贝到第一个字符串中，并把第一个字符串里原有内容进行覆盖了
//	strcpy_s(str2, str3);//第一个字符串可修改即不为指针,且第一个字符串的空间可容纳新的拷贝字符串
//	printf_s("%s\n", str2);
//	printf_s("%s\n", str3);
//	//strcmp（比较）完全一样：0 只要有一个不一样：非零 tips:顺序内容完全一致才叫字符串一样
//	int res=strcmp(str2, str3);
//	printf_s("%d\n", res);
//	//strlwr（变小写）
//	_strlwr_s(str3);
//	printf_s("%s\n", str3);
//	//strupr（变大写）
//	_strupr_s(str3);
//	printf_s("%s\n", str3);
//	return 0;
//}