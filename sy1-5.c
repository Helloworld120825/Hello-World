#include<stdio.h>

int main()
{
	char sex,bone;
	double length,height;
	printf("请选择你的性别（男：m，女：w）以及骨类型（股骨：f，肱骨：h）（用空格隔开）：");
	scanf_s("%c %c", &sex,1,&bone,1);
	printf("所选择的骨头长度（厘米）：");
	scanf_s("%lf", &length);
	length = length / 2.54;
	if (sex =='m')
	{
		if (bone == 'f')
		{
			height = length * 1.88 + 32;
		}
		else
		{
			height = length * 2.9 + 27.9;
		}
	}
	else
	{
		if(bone==102)
		{
			height = length * 1.94 + 28.7;
		}
		else
		{
			height = length * 2.8 + 28.2;
		}
	}
	height = height * 2.54;
	printf("你的身高是：%.2lfcm", height);
	return 0;
}