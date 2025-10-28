#include <stdio.h>

int main(){
	char letter;
	
	printf("Nhap mot chu cai : ");
	scanf("%c",&letter);
	
	if (letter >= 'A' && letter <= 'Z'){
		printf("Chu thuong tuong ung : %c",letter + 32);
	}
	else if (letter >='a'&&letter  <= 'z'){
		printf("Chu hoa tuong ung : %c",letter - 32);
	}
	else {
		printf("Khong phai chu cai ");
	}
	return 0;
}
