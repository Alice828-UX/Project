//#include<stdio.h>
//int* method();
//int main()
//{
//	int* p = method();
//	printf_s("%d\n", *p);//不能打印，因为method函数结束后，那么该函数里所有的变量也会消失，若可以打印出即是因为函数结束后变量还没来得及回收
//	return 0;
//}
//
//int* method()
//{
//	static int a = 10;//若不想变量随函数的结束而消失就在前加static，此变量便会保存到程序的结束
//	return &a;
//}