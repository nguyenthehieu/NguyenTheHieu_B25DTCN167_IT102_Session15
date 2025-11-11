#include<stdio.h>

int sum(int number){
	int sum = 0;
	if(number<0){
	number = - number;
	}
	while(number != 0){
	sum += number % 10; 
	number /= 10;
	}
	return sum;
}
int main (){
	int n;
	printf("Nhap mot so nguyen: ");
	scanf("%d",&n);
	
	printf("Tong cac chu so la: %d", sum(n));
	
	return 0;
}
