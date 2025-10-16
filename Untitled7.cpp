#include<stdio.h>
#include<math.h>
	int main(){
	int number = 12345;
	int sum = 0 ;
	int unit = number % 10 ;
	sum += unit ;
	number /= 10;
	int dozens = number % 10 ; 
	sum += dozens;
	number /=10;
	int hurdred = number % 10 ; 
	sum += hurdred;
	number /=10 ;
	int thousands = number % 10 ; 
	sum += thousands;
	number /= 10;
	int tenso = number % 10 ;
	sum += tenso ;
	printf("sum %d",sum);
	
	
	return 0 ;
}