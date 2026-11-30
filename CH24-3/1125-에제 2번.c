// **********************************************
// 제 목 :  CH24-3장 예제 2번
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

    fp = fopen("b.bin", "rb"); // 바이너리 파일 읽기 모드로 열기

    if (fp == NULL)
    {
        printf("파일 열기 실패!\n");
        return 1; // 오류로 인한 종료
    }

    for (i = 0; i < 10; i++)
    {
        fread(&num, sizeof(int), 1, fp); // 파일에서 정수 읽기
        printf("%d\n", num); // 정수를 화면에 출력
    }

    fclose(fp); // 파일 닫기

    return 0;
}