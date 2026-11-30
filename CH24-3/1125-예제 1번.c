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
	int num;
	int i;
	FILE* fp;
	FILE* fp2;

	fp = fopen("a.txt","r"); // 파일 열기 읽기 모드 변수에 저장

	if (fp == NULL)
	{
		printf("파일 열기 실패!\n");
		return 1; // 오류로 인한 종료
	}

	fp2 = fopen("b.bin", "w"); // 파일 열기 읽기모드 변수에 저장

	if (fp2 == NULL)
	{
		printf("파일 열기 실패!\n");
		fclose(fp); // 파일 닫기 fp
		return 1; // 오류로 인한 종료
	}

	for (i = 0; i < 10; i++)
	{
		fscanf(fp, "%d", &num); // 파일에서 정수 입력
		fwrite(&num, sizeof(int), 1, fp2); // 바이너리 파일에 저장
	}

	fclose(fp); // 파일 닫기 fp
	fclose(fp2); // 파일 닫기 fp2

	return 0;
}
