#include <stdio.h>

int main(){
	float thu_nhap,thue_phai_dong;
	
	printf("So tien : ");
	scanf("%f",&thu_nhap);
	
	
	if (thu_nhap <=5 ){
		thue_phai_dong = thu_nhap * 1 /20;
		printf("Thue thu nhap phai dong : %.2f",thue_phai_dong);
	}
	else if (thu_nhap > 5 && thu_nhap <=10 ){
		thue_phai_dong = thu_nhap * 1 /10;
		printf("Thue thu nhap phai dong : %.2f",thue_phai_dong);
	}
	else {
		thue_phai_dong = thu_nhap * 3 /20;
		printf("Thue thu nhap phai dong : %.2f",thue_phai_dong);
	}
	return 0;
}
