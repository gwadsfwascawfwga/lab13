#include <stdio.h>

int main() {
    int n, A;
    printf("Введите количество элементов n: ");
    scanf("%d", &n);

    int arr[100];
    printf("Введите %d целых чисел: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Введите число A: ");
    scanf("%d", &A);

    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (!(arr[i] >= -A && arr[i] <= -A / 2) && !(arr[i] > A)) {
            sum += arr[i];
        }
    }

    printf("Сумма элементов: %d\n", sum);

    return 0;
}