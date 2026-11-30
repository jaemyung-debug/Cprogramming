// **********************************************
// 제 목 :  CH24-3장 예제 1번
// 날 짜 :  2026년 11월 25일
// 작성자 : 2401486 신재명
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
int main()
{
	int a; // 파일에서 읽은 데이터 저장 
	int f1 = 0; // 파일 크기 세는 변수 선언
	int f2 = 0; // 파일2 크기 세는 변수 선언
	FILE* fp; // 파일 구조체 가르키는 포인터 선언
	FILE* fp2; // 파일2 구조체 가르키는 포인터 선언

	fp = fopen("a.txt", "rb"); // a.txt 파일 바이너리 읽기 모드 열기 변수에 저장

	if (fp == NULL)
	{
		printf("파일 열기 실패!\n");
		return 1;
	}

	fp2 = fopen("b.bin", "rb"); // b.bin 파일 바이너리 파일 읽기 모드 열기 변수2에 저장 

	if (fp2 == NULL)
	{
		printf("파일 열기 실패!\n");
		fclose(fp);
		return 1;
	}

	while (1) // 항상 반복
	{
		a = fgetc(fp); // 1바이트씩 읽기
		if (a == EOF) // 파일에 끝에 도달하거나 읽기 실패시 종료
		{
			break;
		}
		f1++;
	}

	while (1)
	{
		a = fgetc(fp2); // 2번째 파일 1바이트씩 읽기
		if (a == EOF) // 파일에 끝에 도달하거나 읽기 실패시 종료
		{
			break;
		}
		f2++;
	}

	printf("a.txt 파일의 크기: %d바이트\n", f1);
	printf("b.bin 파일의 크기: %d바이트\n", f2);

	fclose(fp);
	fclose(fp2);

	return 0;
}