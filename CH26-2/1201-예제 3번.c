#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
// **********************************************
// 제 목 :  CH26-2장 예제 3번
// 날 짜 :  2026년 12월 1일
// 작성자 : 2401486 신재명
// **********************************************
#define CHINA 1 // 중국 버전
#define USA 2 // 미국 버전
#define VERSION CHINA // 사용할 버전 설정

int main()
{
#if VERSION == CHINA // 중국 버전인 경우
    printf("China Version\n");
    printf("你好!\n");

#elif VERSION == USA // 미국 버전인 경우
    printf("USA Version\n");
    printf("Hello!\n");

#endif // 조건부 컴파일 종료

    return 0;
}