/* ============================================================
 * 分类：数组与算法
 * 主题：随机不重复数组：求和、平均值、低于平均值计数
 * 原名：FileName31（3th.important).cpp
 * 说明：本文件为学习笔记，原有代码全部保留、未作任何改动，
 *       仅在文件顶部添加本说明注释，便于检索。
 * ============================================================ */

//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//int contains(int arr[], int len, int num);
//int main()
//{
//	//在数组中找出最大的数
//	/*int arr[] = { 33,5,22,44,55 };
//	int max = arr[0];
//	int len = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0;i < len;i++) {
//		if (arr[i] >max) {
//			 max = arr[i];
//		}
//	}
//	printf_s("%d", max);*/
//
//	//生成十个1到100间的随机数并存入数组，求出所有数据的和
//	/*int arr[10] = { 0 };
//	srand(time(NULL));
//	int len = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0;i < len;i++) {
//		int num = rand() % 100 + 1;
//		arr[i] = num;
//	}
//	for (int i = 0;i < len;i++) {
//		printf("%d\n", arr[i]);
//	}
//	int sum = 0;
//	for (int i = 0;i< len;i++) {
//		 sum = sum + arr[i];
//	}
//	printf("%d\n", sum);*/
//
//	//important
//	/*需求： 生成10个1到100之间的随机数并编入数组，并且不能重复
//		1 ） 求出所有数据和
//		2 ） 求所有数据平均数
//		3 ） 统计有多少个数据比平均值小*/
//	int arr[10] = { 0 };
//	srand(time(NULL));
//	int len = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0;i < len;) {
//		int num = rand() % 100 + 1;
//		int flag=contains(arr, len, num);
//		if (!flag) {
//			arr[i] = num;
//			i++;//避免限定范围较小时出现重复便不保存使得结果为零，只有随机到不相等的数字时才继续。
//		}	
//	}
//	printf("数组内各个数为：\n");
//	for (int i = 0;i < len;i++) {
//		printf("%d\n", arr[i]);
//	}
//	printf("-----------------------\n");
//	int sum = 0;
//	for (int i = 0;i < len;i++) {
//		sum = sum + arr[i];
//	}
//	int average = sum / len;
//	printf_s("所有数据和为%d\n", sum);
//	printf("平均值为%d\n", average);
//	int count = 0;
//	for (int i = 0;i < len;i++) {
//		if (arr[i] < average) {
//			count++;
//		}
//	}
//	printf_s("有%d个数据比平均值小\n", count);
//}
//int contains(int arr[], int len, int num) {
//	for (int i = 0;i < len;i++) {
//		if (arr[i] == num) {
//			return 1;
//		}
//	}
//	return 0;
//}
