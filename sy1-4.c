#include<stdio.h>
#define PI 3.14

int main()
{
	float d, r,S;
	printf("请分别输入角度和半径:");
	scanf_s("%f %f", &d, &r);
	S = d / 360 * PI * r * r;
	printf("扇形面积是：%3f", S);
	return 0;
}