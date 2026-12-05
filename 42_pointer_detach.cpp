//#include<stdio.h>
//int Getremainder(int num1, int num2, int* res);
//int main()
//{
//	/*
//    作用3：函数的结果和计算状态分开
//    练习：定义一个函数，将两数相除，获取他们的余数
//    */
//    int num1 = 432;
//    int num2 = 65;
//    int res;
//    int flag=Getremainder(num1, num2, &res);
//    if (!flag)
//    {
//        printf("%d", res);
//    }
//	return 0;
//}
//
//int Getremainder(int num1, int num2, int* res)
//{
//    //正常返回0，不正常返回1
//    if (num2 == 0)
//    {
//        return 1;
//    }
//    *res = num1 % num2;
//    return 0;
//}