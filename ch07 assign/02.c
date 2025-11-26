#include <stdio.h>   // 표준 입출력 함수 사용을 위한 헤더

// 등비수열을 생성해서 배열에 저장하는 함수
// first  : 첫 번째 항
// ratio  : 공비 (common ratio)
// arr[]  : 등비수열을 저장할 배열
// size   : 배열의 크기(여기서는 10)
void geometric_sequence(float first, float ratio, float arr[], int size) {
    arr[0] = first;  // 첫 번째 항 저장
    for (int i = 1; i < size; i++) {
        arr[i] = arr[i - 1] * ratio;  // 이전 항 × 공비
    }
}

int main() {
    float first, ratio;     // 첫 항과 공비를 저장할 변수
    float arr[10];          // 등비수열 10개 저장 배열

    // 사용자 입력
    printf("첫 번째 항? ");
    scanf_s("%f", &first);

    printf("공비? ");
    scanf_s("%f", &ratio);

    // 배열을 등비수열로 채우는 함수 호출
    geometric_sequence(first, ratio, arr, 10);

    // 출력
    printf("등비수열: ");
    for (int i = 0; i < 10; i++) {
        printf("%.3f ", arr[i]);  // 소수점 3자리까지 출력
    }
    printf("\n");

    return 0;  // 프로그램 정상 종료
}
