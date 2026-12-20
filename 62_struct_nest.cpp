//#include<stdio.h>
//#include<string.h>
//typedef struct Message
//{
//	int phone;
//	char mail[100];
//}M;
//typedef struct Student
//{
//	char name[100];
//	int age;
//	char gender[10];
//	double height;
//	M msg;
//}S;
//int main()
//{
//	/* 定义一个结构体表示学生Student 
//	Student成员如下:
//	名字、年龄、性别、身高、联系方式 
//	联系方式Message也是一个结构体,成员如下: 
//	手机号、电子邮箱 */
//	S stu;
//	strcpy_s(stu.name, "aaa");
//	stu.age = 0;
//	strcpy_s(stu.gender, "M");
//	stu.height = 1.80;
//	stu.msg.phone = 13920341872;
//	strcpy_s(stu.msg.mail, "Alice117@mail.com");
//
//	printf_s("初始名为%s的学生信息:\n", stu.name);
//	printf_s("年龄: %d\n", stu.age);
//	printf_s("性别: %s\n", stu.gender);
//	printf_s("身高: %.2f\n", stu.height);
//	printf_s("手机号: %d\n", stu.msg.phone);
//	printf_s("电子邮箱: %s\n", stu.msg.mail);
//
//	S stu2 = { "凌华", 20, "F", 1.70,{ 13920341873, "Bob117@mail.com"} };
//	printf_s("初始名为%s的学生信息:\n", stu2.name);
//	printf_s("年龄: %d\n", stu2.age);
//	printf_s("性别: %s\n", stu2.gender);
//	printf_s("身高: %.2f\n", stu2.height);
//	printf_s("手机号: %d\n", stu2.msg.phone);
//	printf_s("电子邮箱: %s\n", stu2.msg.mail);
//
//	return 0;
//}