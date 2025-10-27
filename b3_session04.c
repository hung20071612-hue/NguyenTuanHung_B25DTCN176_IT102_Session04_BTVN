#include<stdio.h>
int main(){
	int n ;
	printf("nhap 1 so nguyen:");
	scanf("%d",&n);
	if(n % 3 == 0 && n % 5 == 0) {
		printf("so nay chia het cho 5 va 3");
	}else if(n % 3 == 0){
		printf("so nay chia het cho 3");
	}else if(n % 5 == 0){
		printf("so nay chia het cho 5");
	}else {
		printf("so nay khong xac dinh");
	}
	return 0;
}
