#include<stdio.h>

int difference(int a, int b){
	int result1 = a - b;
	return result1;
}
int product(int a, int b){
	int result2 = a * b;
	return result2;
}
int main(){

	printf("Su chenh lech giua hai so la: %d\n", difference(5,1));
	printf("Tich hai so la: %d", product(3,4));

	
	
	return 0;
}
