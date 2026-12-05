#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
#include <stdio.h>

int main(void)
{
    char str[20];
    int i = 0;

    printf("문자열을 입력하시오:");

    while (1) // 항상 실행
    {
        scanf("%c", &str[i]);

        if (str[i] == '\n') // 널문자를 만나면 종료
        {
            break;
        }

        i++;
    }

    str[i] = '\0'; // 마지막 인덱스에 널 문자 저장 ( 널문자를 만나면 종료라고 만들었기 때문에 널 문자가 제외되었다)

    printf("문자열: %s\n", str);

    return 0;
}