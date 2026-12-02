// **********************************************
// 제 목 :  CH26-2장 예제 4번
// 날 짜 :  2026년 12월 1일
// 작성자 : 2401486 신재명
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>
#define MATH

#ifdef MATH
#include <math.h> // 수학 관련 헤더 파일 포함
#endif

int main()
{
    printf("Program Start\n");

#ifdef MATH
    printf("제곱근: %.1f\n", sqrt(25.0));
#endif

    return 0;
}