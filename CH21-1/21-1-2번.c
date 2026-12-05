#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

int main()
{
    char ch;

    while (1) // 항상 실행
    {
        printf("문자 입력: ");
        scanf(" %c", &ch); // 버퍼에 남아있을수도 있는 줄바꿈 문자를 위해 %c 앞에 띄어쓰기

        if (ch == 'q' || ch == 'Q')
        {
            break;
        }
        else
        {
            printf("입력된 문자: %c\n", ch);
        }
    }

    return 0;
}