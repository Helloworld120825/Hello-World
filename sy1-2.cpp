//# include<iostream>
//using namespace std;
//
//int main()
//{
//	double width, height;
//	cin >> width >> height;
//	cout << "width*height=" << width * height << endl;
//	cout << width << "*" << height << "=" << width * height << endl;
//	return 0;
//}
#include<stdio.h>

int main()
{
    double width, height;
	scanf_s("%lf %lf", &width, &height);
	printf("width*height=%f\n", width * height);
	printf("%f*%f=%f", width, height, width * height);
	return 0;
}