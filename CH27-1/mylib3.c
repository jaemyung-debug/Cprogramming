// **********************************************
// 제 목 :  CH27-1장 예제 3번-mylib.c
// 날 짜 :  2026년 12월 10일
// 작성자 : 2401486 신재명
// **********************************************
#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)

#include <stdio.h>
#include <string.h>
#include "mylib3.h"

void get_data(Student s[])
{
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("이름을 입력하시오: ");
        scanf("%19s", s[i].name);

        printf("성적을 입력하시오: ");
        scanf("%d", &s[i].score);
    }
}
Student get_first(Student s[])
{
    int i;
    int min = 0;

    for (i = 1; i < 3; i++)
    {
        if (strcmp(s[i].name, s[min].name) < 0)
        {
            min = i;
        }
    }

    return s[min];
}