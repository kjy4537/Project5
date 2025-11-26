#include <stdio.h>

int main() {
    double arr[3];        // double형 배열 3개 선언
    double* p = arr;      // 배열 이름 arr는 arr[0]의 주소이므로 포인터 p에 저장

    // 주소 연산자(&) 없이 포인터 연산으로 각 원소 주소 출력
    for (int i = 0; i < 3; i++) {
        // p + i : 배열의 i번째 원소 주소를 의미
        // %p    : 포인터(주소)를 출력하는 서식 지정자
        printf("arr[%d]의 주소: %p\n", i, p + i);
    }

    return 0;
}
