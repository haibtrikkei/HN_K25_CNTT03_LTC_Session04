//L?p trình bài toán tìm max, min c?a 3 s?

#include <stdio.h>
int main(){
	int a,b,c;
	printf("Nhap a:");
	scanf("%d",&a);
	printf("Nhap b:");
	scanf("%d",&b);
	printf("Nhap c:");
	scanf("%d",&c);

	int max,min;
	if(a>b){
		max = a;
		min = b;
	}else{
		max = b;
		min = a;
	}

	if(max<c){
		max = c;
	}
	if(min>c){
		min = c;
	}
	printf("Max cua %d va %d va %d la: %d",a,b,c,max);
	printf("\nMin cua %d va %d va %d la: %d",a,b,c,min);
}
