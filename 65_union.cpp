//#include<stdio.h>
//#include<string.h>
//union MoneyType
//{
//	int moneyi;
//	double moneyd;
//	char moneystr[100];
//};//同样可以起别名
//int main()
//{
//	//需求：金融项目中，钱有可能是整数，小数，字符串，请定义对应的共同体
//
//	//1.利用共同体定义钱的变量
//	union MoneyType money;
//
//	//2.赋值
//	//整数moneyi，小数moneyd，字符串moneystr
//	//而且每次只能赋一个值
//	money.moneyi = 999999;
//	//money.moneyd = 999.99;
//	//strcpy_s(money.moneystr, "100万");
//
//	printf_s("money.moneyi:%d\n", money.moneyi);
//	//printf_s("money.moneyd:%lf\n", money.moneyd);
//	//printf_s("money.moneystr:%s\n", money.moneystr);
//	return 0;
//}
// 结构体与共用体区别
// 结构体：一种事物中包含多个属性
// 共用体：一个属性有多种类型

// 结构体和共用体的区别
// 存储方式：
// 结构体：各存各的
// 共用体：存一起，多次存会覆盖
// 内存占用：
// 结构体：各个变量的总和（受内存对齐影响）
// 共用体：最大类型（受内存对齐影响）
