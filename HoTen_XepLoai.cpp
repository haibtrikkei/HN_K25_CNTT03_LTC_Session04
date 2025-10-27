#include <stdio.h>
int main(){
	char hoten[50];
	float dtb;
	
	printf("Nhap vao ho ten cua ban: ");
	gets(hoten);
	printf("Nhap vao diem trung binh: ");
	scanf("%f", &dtb);
	
	printf("\nHo ten: %s", hoten);
	printf("\nDiem trung binh: %.1f - ", dtb);
	
	if(dtb>10 || dtb<0){
		printf("Nhap diem trung binh khong dung");
	}else{
		if(dtb>=9){
			printf("Xuat sac");
		}else if(dtb>=8){
			printf("Gioi");
		}else if(dtb>=6.5){
			printf("Kha");
		}else if(dtb>=5){
			printf("Trung binh");
		}else if(dtb>=3.5){
			printf("Yeu");
		}else{
			printf("Kem");
		}
	}
}
