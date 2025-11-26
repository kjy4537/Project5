#include <stdio.h>

int main() {
    char str[200];  // 최대 200글자 입력 가능
    int space = 0, newline = 0, tab = 0, formfeed = 0, carriage = 0, vertical = 0;

    // 사용자로부터 한 줄 문자열 입력
    printf("문자열 입력: ");
    fgets(str, sizeof(str), stdin);  // 공백 포함 한 줄 입력

    // 문자열 순회하며 공백 문자 개수 세기
    for (int i = 0; str[i] != '\0'; i++) {
        switch (str[i]) {
        case ' ':
            space++;      // 스페이스 개수 증가
            break;
        case '\n':
            newline++;    // 줄바꿈 개수 증가
            break;
        case '\t':
            tab++;        // 탭 개수 증가
            break;
        case '\f':
            formfeed++;   // 폼피드 개수 증가
            break;
        case '\r':
            carriage++;   // 캐리지 리턴 개수 증가
            break;
        case '\v':
            vertical++;   // 수직탭 개수 증가
            break;
        default:
            break;        // 나머지 문자는 무시
        }
    }

    // 결과 출력
    printf("\n공백 문자 개수:\n");
    printf("스페이스(' ') : %d\n", space);
    printf("줄바꿈('\\n') : %d\n", newline);
    printf("탭('\\t') : %d\n", tab);
    printf("폼피드('\\f') : %d\n", formfeed);
    printf("캐리지 리턴('\\r') : %d\n", carriage);
    printf("수직탭('\\v') : %d\n", vertical);

    return 0;
}
