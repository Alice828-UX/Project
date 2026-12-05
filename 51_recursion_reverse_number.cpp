//#include <stdio.h>
//
//int s;  // 静态存储期的全局变量，C++ 会在程序启动时自动将它零初始化，所以它的初始值是 0，不需要显式写成 int s = 0；
//
//void reverse(int n)
//{
//    if (n != 0)
//    {
//        s = s * 10 + n % 10;
//        // printf("%d", s);
//        reverse(n / 10);
//    }
//    else
//        printf("%d", s);
//}
//
//int main()
//{
//    reverse(905);
//    return 0;
//}