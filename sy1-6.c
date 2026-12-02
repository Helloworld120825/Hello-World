#include<stdio.h>

int main()
{
	int a1, a2, a3, a4, a5, O=16, C=12, N=14, S=32, H=1,m;
	printf("请输入氧原子个数：");
	scanf_s("%d", &a1);
	printf("请输入碳原子个数：");
	scanf_s("%d", &a2);
	printf("请输入氮原子个数：");
	scanf_s("%d", &a3);
	printf("请输入硫原子个数：");
	scanf_s("%d", &a4);
	printf("请输入氢原子个数：");
	scanf_s("%d",&a5);
	m = O * a1 + C * a2 + N * a3 + S * a4 + H * a5;
	printf("该氨基酸的分子量为：%d", m);
	return 0;
}