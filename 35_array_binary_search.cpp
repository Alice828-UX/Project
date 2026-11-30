/* ============================================================
 * 分类：数组与算法
 * 主题：二分查找（折半查找）
 * 原名：FileName35.cpp
 * 说明：本文件为学习笔记，原有代码全部保留、未作任何改动，
 *       仅在文件顶部添加本说明注释，便于检索。
 * ============================================================ */

//#include<stdio.h>
//int binarysearch(int arr[], int len, int num);
//int main()
//{
//	/*需求：数组的二分查找法（折半查找）
//    在7，23，79，81，103，127，131，147中查找数据*/
//	int arr[] = { 7,23,79,81,103,127,131,147 };
//	int len = sizeof(arr) / sizeof(int);
//	int num;
//	printf_s("请输入查找数据：\n");
//	scanf_s("%d", &num);
//	int index=binarysearch(arr, len, num);
//	printf_s("查找数据索引为：%d", index);
//	return 0;
//}
//int binarysearch(int arr[], int len, int num) {
//	int min = 0;
//	int max = len - 1;
//	while (min<= max)
//	{
//		int mid = (min + max) / 2;//在while中定义使保证更新，使min和max保持最新
//		//int mid = min + (num - arr[min]) / (arr[max] - arr[min]) * (max - min);//插值查找法：当数据有序且分布尽可能均匀时效率较二分法高
//		if (arr[mid]<num) {
//			min = mid + 1;
//		}
//		else if (arr[mid]>num) {
//			max = mid - 1;
//		}
//		else {
//			return mid;
//		}
//	}
//	return -1;
//}