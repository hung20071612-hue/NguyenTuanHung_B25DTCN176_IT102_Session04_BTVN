#include<stdio.h>
int main(){
	int a, b, c ;
	printf("moi ban nhap ba cach tam giac a, b, c: ");
	scanf("%d, %d, %d", &a, &b, &c);
	if (a + b > c && a + c > b && b + c > a ){
		printf("La 3 canh tam giac");
	}else {
		printf("Khong phai la 3 canh tam giac");
	}
	return 0;
}
