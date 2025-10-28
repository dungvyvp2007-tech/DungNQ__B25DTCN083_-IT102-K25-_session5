#include <stdio.h>

int main(){
	int so_m3;
	const float price_lv_1 = 6000;
	const float price_lv_2 = 7000;
	const float price_lv_3 = 8500;
	const float price_lv_4 = 10000;
	float totalbill;
	
	printf("Nhap so m3 : ");
	scanf("%d",&so_m3);
	
	if(so_m3<0 ){
		printf("khong hop le !");
	}
	else if (so_m3>=0 && so_m3<=10){
		totalbill = price_lv_1 * so_m3;
		printf("Tong tien : %.f VND",totalbill);
	}
	else if (so_m3>=11&& so_m3<=20){
		totalbill = price_lv_1 * 10 + (so_m3-10)*price_lv_2;
		printf("Tong tien : %.f VND",totalbill);
	}
	else if (so_m3>=21&& so_m3<=30){
		totalbill = price_lv_1 * 10 + 10 *price_lv_2+ (so_m3-20)*price_lv_3;
		printf("Tong tien : %.f VND",totalbill);
	}
	else {
		totalbill = price_lv_1 * 10 + 10 *price_lv_2+ 10*price_lv_3+(so_m3-30)*price_lv_4;
		printf("Tong tien : %.f VND",totalbill);			
	}	
	return 0;
}
