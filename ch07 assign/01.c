#include <stdio.h>  // 표준 입출력 함수 사용을 위한 헤더

// 등차수열을 배열에 채워 넣는 함수
// first : 첫 번째 항
// diff  : 공차
// arr[] : 등차수열을 저장할 배열
// size  : 배열 크기
void arithmetic_sequence(int first, int diff, int arr[], int size) {
    for (int i = 0; i < size; i++) {     // size만큼 반복 (0~size-1)
        arr[i] = first + i * diff;       // 등차수열 공식: a_n = a_1 + (n-1)*d
    }
}

int main() {
    int first, diff;      // 첫 번째 항과 공차를 저장할 변수
    int arr[10];          // 등차수열 10개 저장할 배열

    // 사용자로부터 첫 번째 항 입력 받기
    printf("첫 번째 항? ");
    scanf_s("%d", &first);

    // 사용자로부터 공차 입력 받기
    printf("공차? ");
    scanf_s("%d", &diff);

    // 등차수열 생성 함수 호출
    arithmetic_sequence(first, diff, arr, 10);

    // 결과 출력
    printf("등차수열: ");
    for (int i = 0; i < 10; i++) {        // 10개의 값 출력
        printf("%d ", arr[i]);
    }
    printf("\n");                         // 줄 바꿈

    return 0;   // 프로그램 정상 종료
}
