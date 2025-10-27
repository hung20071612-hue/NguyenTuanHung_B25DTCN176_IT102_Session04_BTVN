#include<stdio.h>
int main(){
	int a, b, c ;
	printf("moi ban nhap ba so nguyen: ");
	scanf("%d, %d, %d", &a, &b, &c);
	if(a > b){
		if(a > c){
			if(b > c){
				printf("c = %d, b = %d, a = %d",c, b, a);
			}else{
				printf("b = %d, c = %d, a = %d",b, c, a);
			}
		}
	}else if(b > c){
			if(c > a){
				printf("a = %d, c = %d, b = %d",a, c, b);
			}else{
				printf("c = %d, a = %d, b = %d",a, c, b);
			}
	}else{
		if(c > a){
			if(a > b){
				printf("b = %d, a = %d, c = %d",b, a, c);
			}else{
				printf("a = %d, b = %d, c = %d",a, b, c);
			}
		}
	}
	return 0;
}
