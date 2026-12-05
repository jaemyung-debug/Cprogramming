#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

int main()
{
	int x;
	char name[10];
	char blood_type;

	printf("이름을 입력하시오:");
	scanf(" %s", name); // 버퍼에 남아있을수도 있는 줄바꿈 문자를 위해 %s 앞에 띄어쓰기
	printf("혈액형을 입력하시오:");
	scanf(" %c", &blood_type); // 버퍼에 남아있을수도 있는 줄바꿈 문자를 위해 %c 앞에 띄어쓰기

	printf("이름: %s\n", name);
	printf("혈액형: %c\n", blood_type);

	return 0;
}