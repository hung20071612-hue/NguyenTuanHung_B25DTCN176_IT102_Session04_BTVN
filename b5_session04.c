#include<stdio.h>
int main(){
	int number_1, number_2, number_3;
	printf("moi ban nhap so thu 1, so thu 2, so thu 3: ");
	scanf("%d, %d, %d", &number_1, &number_2, &number_3);
	if ( (number_3 > number_1 && number_3 < number_2) || (number_3 > number_2 && number_3 < number_1) ){
		printf("So thu 3 nam trong khoang giua so 1 va so 2");
	}else {
		printf("So thu 3 khong nam trong khoang giua so 1 va so 2");
	}
	return 0;
}
