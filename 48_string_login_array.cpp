//#include<stdio.h>
//#include<string.h>
//int main()
//{
//	//需求：已知正确的用户名和密码，请用程序实现模拟用户登录。
//	//      总共给三次机会，登录之后给出相应提示。
//	const char* rightUsername = "zhangsan";
//	const char* rightPassword = "zhangsan123456";
//	for (int i = 0;i <= 3;i++)
//	{
//		printf_s("请输入用户名和密码：\n");
//		char strUsername[100];
//		char strPassword[100];
//		// 安全读取字符串，限制最多读取99个字符，并传入缓冲区大小
//		scanf_s("%99s %99s", strUsername,(unsigned)sizeof(strUsername),strPassword, (unsigned)sizeof(strPassword));
//		int res = strcmp(strUsername, rightUsername);
//		int res1 = strcmp(strPassword, rightPassword);
//		if (res == 0 && res1 == 0)
//		{
//			printf_s("输入正确，您已成功登录\n");
//			break;
//		}
//		else
//		{
//			if (i < 2)
//			{
//				printf_s("输入错误，请重新输入，还有%d次机会", 2- i);
//			}
//			else
//			{
//				printf_s("机会已用完");
//				break;
//			}
//		}
//	}
//	return 0;
//}
////i 从 0 开始计数，所以 i < 2 用来判断前两次输入失败后，是否还可以重试：
////•	i == 0：第一次失败，还剩 2 - 0 = 2 次机会。
////•	i == 1：第二次失败，还剩 2 - 1 = 1 次机会。
////•	i == 2：第三次失败，条件不成立，进入“机会已用完”。
////因此，i < 2 是配合“总共三次机会”和 2 - i 的提示计算使用的。
//// 建议把第 9 行循环条件 i <= 3 改为 i < 3，更准确地表示最多尝试三次；
//// 当前代码虽然在第三次失败时会 break，实际上也不会执行到第四次。