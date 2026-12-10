// **********************************************
// 제 목 :  CH27-1장 예제 1번-main.c
// 날 짜 :  2026년 12월 10일
// 작성자 : 2401486 신재명
// **********************************************
#include "mylib.h"

int main()
{
	int a, b;
	int max;

	a = input();
	b = input();

	max=bigger(a, b);

	print(max);

	return 0;
}