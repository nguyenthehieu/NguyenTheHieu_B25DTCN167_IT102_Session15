#include <stdio.h>

void maxNum(int arr[], int size) {
    int max = arr[0];
    int maxCount = 0;
    int count;

    for (int i = 0; i < size; i++) {
        count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            max = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d, so lan xuat hien: %d\n", max, maxCount);
}

int main() {
    int arr[100], size;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &size);

    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Mang vua nhap: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    maxNum(arr, size);

    return 0;
}

