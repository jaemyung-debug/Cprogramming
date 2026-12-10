// **********************************************
// 제 목 :  CH27-1장 예제 3번-mylib.h
// 날 짜 :  2026년 12월 10일
// 작성자 : 2401486 신재명
// **********************************************
#ifndef MYLIB3_H
#define MYLIB3_H

typedef struct
{
    char name[20];
    int score;
} Student;

void get_data(Student s[]);
Student get_first(Student s[]);

#endif