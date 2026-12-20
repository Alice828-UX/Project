//#include<stdio.h>
//#include<string.h>
//
//typedef struct Student
//{
//	char name[100];
//	int age;
//}S;
//void method(S* p);
//int main()
//{
//	/* 定义一个结构体表示学生 
//	学生的属性：姓名、年龄 
//	要求：
//	定义一个函数，修改学生中的数据 */
//	S stu;
//	strcpy_s(stu.name, "aaa");
//	stu.age = 0;
//	printf_s("学生的初始值为：%s %d\n", stu.name, stu.age);
//
//	method(&stu);
//	printf_s("修改后的数据为%s %d", stu.name, stu.age);
//
//	// 细节：
//	// 如果函数中写的是结构体类型的变量，相当于是定义了一个新的变量 
//	// 此时是把main函数中stu中的数据，传递给了method函数，并把stu中的数据赋值给了新的变量st 
//	// 我们在函数中，仅仅是修改了变量st中的值，对main函数中stu的值，是没有进行修改的
//	
//	return 0;
//}
////如果要在函数中修改stu的值，此时就不要再定义新的变量了
////直接接收stu的内存地址，通过内存地址就可以修改stu中的数据了
////指针p里面记录的是main函数中stu的内存地址（stu 学生）
//void method(S* p)
//{
//	printf_s("main函数中的数据为%s %d\n", p->name, p->age);//(*p).name ,在计算时会退化为第一个数的指针地址
//	printf_s("请输入需要修改的名字：\n");
//	scanf_s("%99s", p->name, (unsigned)sizeof(p->name));//&((*p).age)
//	printf_s("请输入需要修改的年龄：\n");
//	scanf_s("%d", &p->age);
//	printf_s("修改后的method函数数据为%s %d\n", p->name, p->age);
//}
