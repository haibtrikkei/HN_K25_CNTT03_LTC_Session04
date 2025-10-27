#include <stdio.h>
int main(){
	char chuho[50];
	int sctd, sctc;
	
	printf("Nhap vao ho ten chu ho: ");
	gets(chuho);
	printf("Nhap vao so cong to dau: ");
	scanf("%d", &sctd);
	printf("Nhap vao so cong to cuoi: ");
	scanf("%d", &sctc);
	
	int sodien = sctc-sctd;
	
	if(sodien<0){
		printf("Ban nhap vao so dien khong dung");
	}else{
		printf("Chu ho: %s", chuho);
		printf("\nSo dien da dung: %d", sodien);
		
		long tiendien = 0;
		if(sodien<=100){
			tiendien = sodien*1950;
		}else if(sodien<=200){
			tiendien = 100*1950 + (sodien-100)*2100;
		}else if(sodien<=300){
			tiendien = 100*1950 + 100*2100 + (sodien-200)*2300;
		}else if(sodien<=400){
			tiendien = 100*1950 + 100*2100 + 100*2300 + (sodien-300)*2500;
		}else{
			tiendien = 100*1950 + 100*2100 + 100*2300 + 100*2500 + (sodien-400)*2700;
		}
		printf("\nSo tien phai tra: %ld", tiendien);
	}
}
