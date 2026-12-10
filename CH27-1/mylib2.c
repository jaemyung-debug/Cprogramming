// **********************************************
// 제 목 :  CH27-1장 예제 2번-mylib.c
// 날 짜 :  2026년 12월 10일
// 작성자 : 2401486 신재명
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)

#include <stdio.h>

double input()
{
	double num;
	
	printf("정수를 입력하시오: ");
	scanf("%lf", &num);

	return num;
}
double function(double a)
{
	double b;
	b = (a * a * a) * 1.5 - (3 * a) + 0.7;

	return b;
}
void print(double a)
{
	printf("함숫값: %lf", a);
}