#include <stdio.h>

int main(){
	float average;
	printf("Nhap diem trung binh (0-10) : ");
	scanf("%f",&average);
	
	if (average <0 || average >10){
		printf("Diem khong hop le");
	}
	else if (average >=8){
		printf("Hoc luc gioi");
	}
	else if (average >=6.5){
		printf("Hoc luc kha");
	}
	else if (average >=5){
		printf("Hoc luc trung binh");
	}
	else {
		printf("Hoc luc yeu");
	}
	return 0;
}
