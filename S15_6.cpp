#include<stdio.h>
void bubbleSort(int arr[],int size){
	int i, j;
	for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                }
            }
        }
}        

int main (){
	int arr[100], size, i;
    printf("Nhap so phan tu cua mang: ");
	scanf("%d",&size);
	    
    for( i = 0; i < size; i++){
	    printf("Nhap gia tri cua arr[%d] = ",i);
	    scanf("%d",&arr[i]);
	    }
		
	bubbleSort(arr,size);    
	printf("Da sap xep tang dan.\n");  
	printf("Mang da sap xep: ");
	for( i = 0; i<size; i++){   
	    printf("%d, ", arr[i]);
	}
	
	return 0;
}
