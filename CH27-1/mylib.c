// **********************************************
// 제 목 :  CH27-1장 예제 1번-mylib.c
// 날 짜 :  2026년 12월 10일
// 작성자 : 2401486 신재명
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)

#include <stdio.h>

int input()
{
	int num = 0;

	printf("정수를 입력하시오; ");
	scanf("%d", &num);

	return num;
}
int bigger(int a, int b)
{
	if (a > b)
	{
		return a;
	}
	else
	{
		return b;
	}
}
void print(int max)
{
	printf("더 큰 수는 %d\n", max);
}