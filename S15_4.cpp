#include<stdio.h>
int sumNumber(int arr[], int size){
	int i,sum = 0;
	for(i = 0 ; i < size; i++){
		sum += arr[i];
	}
	return sum;
}
int main(){
	int arr[100], size, i;
	 printf("Nhap so phan tu cua mang: ");
	        scanf("%d",&size);
	
            for( i = 0; i < size; i++){
	     	printf("Nhap gia tri cua arr[%d] = ",i);
	    	scanf("%d",&arr[i]);
	     }
	printf("Tong cac phan tu la: %d", sumNumber(arr, size) );
	
	return 0;
}
