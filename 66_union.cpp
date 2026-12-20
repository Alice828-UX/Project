//#include<stdio.h>
//// 提取的共用体特点注释内容如下：
////1.共用体，也叫联合体，共同体
////2.所有的变量都使用同一个内存空间
////3.所占的内存大小 = 最大成员的长度（也受内存对齐影响）
////4.每次只能给一个变量进行赋值，因为第二次赋值时会覆盖原有的数据
////细节:怎么存的，怎么取出来
////细节：以最大成员的长度为准，总大小一定是最大成员的整数倍
//
//union MoneyType
//{
//	int moneyi;
//	double moneyd;
//	char moneystr[100];//100个char类型的变量
//};
//int main()
//{
//	//利用共同体定义钱的变量
//	union MoneyType money;
//	//获取内存地址
//	printf_s("%p\n", &(money.moneyi));
//	printf_s("%p\n", &(money.moneyd));
//	printf_s("%p\n", &(money.moneystr));
//
//	printf_s("%zu\n", sizeof(money.moneyi));
//	printf_s("%zu\n", sizeof(money.moneyd));
//	printf_s("%zu\n", sizeof(money.moneystr));
//	printf_s("%zu\n", sizeof(money));//第七行原因解释
//
//	money.moneyi = 99;
//	money.moneyd = 123.123;
//	printf_s("%f\n", money.moneyd);
//	return 0;
//}