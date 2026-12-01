#define PI 3.14159 // 메크로 상수 정의
#include <stdio.h>

int main()
{
	double area;
	int radius = 3;
	double circum;

	area = PI * radius * radius;
	circum = 2 * PI * radius;

	printf("원 면적: %.2lf\n", area);
	printf("원의 지름: %.2lf", circum);

	return 0;
}
