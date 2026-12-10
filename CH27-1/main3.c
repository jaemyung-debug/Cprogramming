// **********************************************
// 제 목 :  CH27-1장 예제 3번-main.c
// 날 짜 :  2026년 12월 10일
// 작성자 : 2401486 신재명
// **********************************************

#include <stdio.h>
#include "mylib3.h"

int main(void)
{
    Student s[3];
    Student first;

    get_data(s);
    first = get_first(s);

    printf("제일 앞에 나오는 이름은 %s, 점수는 %d점",first.name, first.score);

    return 0;
}