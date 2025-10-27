#include<stdio.h>
int main(){
	int newnumber, oldnumber, number, money; 
	printf("so cong to dien dau thang: ");
	scanf("%d",&oldnumber);
	printf("so cong to dien cuoi thang: ");
	scanf("%d",&newnumber);
	number = newnumber - oldnumber ;
	printf("so dien tieu thu la: %d KWH\n");
	if(number >= 0 && number < 50){
		money = number * 10000 ;
		printf("tien dien la: %d VND",money);
	}else if(number >= 50 && number < 100){
		money = number * 15000 ;
		printf("tien dien la: %d VND",money);
	}else if(number >= 100 && number < 150){
		money = number * 20000 ;
		printf("tien dien la: %d VND",money);
    }else if(number >= 150 && number < 200){
		money = number * 25000 ;
		printf("tien dien la: %d VND",money);
    }else if(number >= 200){
		money = number * 30000 ;
		printf("tien dien la: %d VND",money);
    }
	return 0;
}
