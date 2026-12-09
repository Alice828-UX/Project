//#include<stdio.h>
//int main()
//{
//	//void类型的指针
//	int a = 10;
//	short b = 20;
//	int* p1 = &a;
//	short* p2 = &b;
//	printf_s("%d\n", *p1);
//	printf_s("%d\n", *p2);
//	//不同类型的指针之间是不能互相赋值的
//	//void类型指针打破上面的观念
//	//void没有任何类型，好处是可以接受任意类型指针记录的内存地址
//	void* p3 = p1;
//	void* p4 = p2;
//	//void类型指针的缺点是无法获取变量里面的数据，也不能进行加减的计算；
//	//printf_s("%d\n", *p3);
//	//printf_s("%p\n", p3+1);
//    
//	//调用函数交换数据
//	int c = 100;//此处c和f的函数类型可任意
//	int f = 200;
//	swap(&c, &f, 4);//把变量c变量f的地址和int类型的步长4也传递过去
//	printf_s("c=%d,f=%d\n", c, f);
//}
////函数：用来交换两个变量记录的数据
////p1,p2使用void类型使其更具有通用性，易于赋值
//void swap(void* p1, void* p2, int len)
//{
//	//把void类型的指针转换为char类型的指针
//	char* pc1 = (char*)p1;
//	char* pc2 = (char*)p2;
//	char temp = 0;
//
//	for (int i = 0;i < len;i++)
//	{
//		temp = *pc1;
//		*pc1 = *pc2;
//		*pc2 =temp;
//		pc1++;
//		pc2++;
//	}
//}