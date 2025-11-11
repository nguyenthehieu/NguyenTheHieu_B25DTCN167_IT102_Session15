#include<stdio.h>
int reverse(int number){
	int rev = 0;
	while(number != 0){
		int seperate = number % 10;
		number /= 10;
	    rev = rev * 10 + seperate;
		
	}
	return rev;
}
int main(){
	int n;
	printf("Nhap mot so nguyen: ");
	scanf("%d", &n);
	
	printf("So dao nguoc la: %d", reverse(n) );
	
	return 0;
}
