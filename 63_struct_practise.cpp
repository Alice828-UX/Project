//#include<stdio.h>
//#include<stdlib.h>
//#include<time.h>
//
//struct spot
//{
//	char name[10];
//	int vote;
//};
//
//int main()
//{
//	/*某班级组织野外郊游，想要在ABCD四个景点选择其中一个。 现在班上有80名同学进行投票，找出投票数最多的景点
//
//	Ps：
//	1，学生投票，用随机数模拟
//	2，如果多个景点投票一样的话，A优先B，B优先于C，C优先于D*/
//	struct spot sp[4] = { { "A",0 },{ "B",0 },{ "C",0 },{ "D",0 } };
//	srand((unsigned int)time(NULL));
//
//	for (int i = 0;i < 80;i++)
//	{
//		//vote变量有两个含义
//		//1.表示同学的投票选择 0 A  1 B  2 C  3 D
//		//2.表示vote中的索引，通过这个索引可以获取到对应景点的票数和名称
//		int vote = rand() % 4;
//
//		// vote:表示同学的投票,同时也表示数组中的索引 
//		// arr[vote]:表示获取景点的信息(名字,数量) 
//		// arr[vote].count:表示这个景点已经投了多少票
//		// arr[vote].count++:给这个景点再投一票
//	    sp[vote].vote++;
//	}
//
//	int max=sp[0].vote;
//	for(int i = 0;i < 4;i++)
//	{
//		struct spot temp = sp[i];
//		if (temp.vote > max)
//			max = temp.vote;
//	}
//	
//	for (int i = 0;i < 4;i++)
//	{
//		struct spot temp = sp[i];
//		if (temp.vote == max)
//		{
//			printf_s("投票数最多的景点为%s,票数为%d\n", temp.name, temp.vote);
//			break;
//		}
//	}
//
//	for (int i = 0;i < 4;i++)
//	{
//		struct spot temp = sp[i];
//		printf_s("景点%s的票数为:%d\n", temp.name, temp.vote);
//	}
//	
//	return 0;
//}