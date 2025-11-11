#include <stdio.h>

void minNum(int arr[], int size) {
    int min = arr[0];
    int minCount = size;
    int count;

    for (int i = 0; i < size; i++) {
        count = 0;
        for (int j = 0; j < size; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        if (count < minCount) {
            minCount = count;
            min = arr[i];
        }
    }

    printf("Phan tu xuat hien it nhat la: %d, so lan xuat hien: %d\n", min, minCount);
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

    minNum(arr, size);

    return 0;
}

