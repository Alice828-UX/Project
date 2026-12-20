//#include<stdio.h>
//#include<string.h>
///*
//结构体:
//    自定义的数据类型
//    就是由很多的数据组合成的一个整体
//    每一个数据, 都是结构体的成员
//
//书写的位置:
//    函数的里面: 局部位置, 只能在本函数中使用
//    函数的外面: 全局位置, 在所有的函数中都可以使用
//*/
//void printGirlFriend(const char* name, int age, char gender, double height)
//{
//    printf_s("我女朋友的名字是：%s\n", name);
//    printf_s("我女朋友的年龄是：%d\n", age);
//    printf_s("我女朋友的性别是：%c\n", gender);
//    printf_s("我女朋友的身高是：%f\n", height);
//}
//struct GirlFriend
//{
//    char name[100];
//    int age;
//    char gender;
//    double height;
//};
//int main()
//{
//    //使用结构体
//    // 定义一个女朋友类型的变量
//    struct GirlFriend gf1;
//    strcpy_s(gf1.name, sizeof(gf1.name), "凌华");
//    gf1.age = 24;
//    gf1.gender = 'F';
//    gf1.height = 1.72;
//
//    printGirlFriend(gf1.name, gf1.age, gf1.gender, gf1.height);
//	return 0;
//}