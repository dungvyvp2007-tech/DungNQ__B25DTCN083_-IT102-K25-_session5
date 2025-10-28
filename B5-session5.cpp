#include <stdio.h>

int main(){
	const float ticket = 20000 ;
	int age;
	float price;
	
	printf("Nhap Tuoi : ");
	scanf("%d",&age);
	
	if (age <0 || age > 100){
		printf("Tuoi khong hop le");
	}
	else if (age<6){
		price = ticket * 0;
		printf("So tien ve : %.f VND",price);
	}
	else if (age>=6 && age <=18){
		price = ticket * 1/2;
		printf("So tien ve : %.f VND",price);
	}
	else if (age>=19 && age <=60){
		price = ticket ;
		printf("So tien ve : %.f VND",price);
	}
	else {
		price = ticket * 7/10;
		printf("So tien ve : %.f VND",price);
	}	
	return 0;
}
