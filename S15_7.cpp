#include<stdio.h>
int binarySearch(int arr[], int size, int n){
	int left = 0, right = size - 1, mid, found = 0;
	while(left<=right){
		mid = (left + right)/2;
		if(arr[mid]==n){
			return mid;	
			} 
			else if (arr[mid]<n){
					left = mid + 1;
				} 
				else
				right = mid - 1;
	} 
	return -1;
	
}
int main(){
		int arr[100], size, i, found;
    printf("Nhap so phan tu cua mang: ");
	scanf("%d",&size);
	    
    for( i = 0; i < size; i++){
	    printf("Nhap gia tri cua arr[%d] = ",i);
	    scanf("%d",&arr[i]);
	    }
	printf("Cac phan tu trong mang la: ");
	for( i = 0; i<size; i++){   
	    printf("%d, ", arr[i]);
	}
	printf("\nNhap phan tu can tim: ");
	scanf("%d", &found);
	
	int result = binarySearch(arr,size, found);
	if(result != -1)
	printf("Phan tu %d duoc tim thay tai vi tri arr[%d]", found, result);
	else 
	printf("Khong tim thay phan tu %d", found);
	return 0;
}
