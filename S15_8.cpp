#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; ) {
            if (arr[j] == arr[i]) {
                for (int k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                size--; 
            } else {
                j++; 
            }
        }
    }
    return size;
}

int main() {
    int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int size=8;
    printf("Mang ban dau: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    size = removeDuplicates(arr, size);

    printf("\nMang sau khi loai bo trung lap: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nKich thuoc moi: %d\n", size);
    return 0;
}

