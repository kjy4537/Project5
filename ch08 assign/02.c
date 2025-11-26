#include <stdio.h>

int main() {
    // 실수형 배열 선언 및 초기화
    float arr[10] = { 1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.0 };

    float* p = arr;  // 배열 arr를 가리키는 포인터 p (arr == &arr[0])

    printf("배열 원소 출력:\n");

    // 포인터와 포인터 연산을 이용해 배열의 모든 원소 출력
    for (int i = 0; i < 10; i++) {
        // *(p + i) : 포인터 p에서 i만큼 이동한 위치의 값 (arr[i]와 동일)
        printf("arr[%d] = %.2f\n", i, *(p + i));
    }

    return 0;
}
