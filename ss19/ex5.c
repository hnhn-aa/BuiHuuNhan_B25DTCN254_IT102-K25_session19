#include <stdio.h>
#define MAX 100

void inputArray(int *a,int *b, int *n);
void displayArray(int a[],int b[], int n);
int compareArrays(int *a, int *b, int n);

int main(){
	int a[MAX];
	int b[MAX];
	int n;
	
	inputArray(a,b,&n);
	displayArray(a,b,n);
	
	if(compareArrays(a,b,n)==1){
		printf("\nHai mang giong nhau");
	}else{
		printf("\nHai mang khac nhau");
	}
	return 0;
}

void inputArray(int *a,int *b, int *n){
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",n);
		if(*n<1 || *n>100){
			printf("Loi - Nhap lai n\n");
		}
	}while(*n<1 || *n>100);
	
	for(int i=0;i<*n;i++){
		printf("a[%d]= ",i);
		scanf("%d",(a+i));
	}
	
	for(int i=0;i<*n;i++){
		printf("b[%d]= ",i);
		scanf("%d",(b+i));
	}
}
	
void displayArray(int a[],int b[], int n){
	printf("\nCac phan tu cua mang a la: ");
	for(int i=0;i<n;i++){
		printf("%d  ",a[i]);
	}
	
	printf("\nCac phan tu cua mang b la: ");
	for(int i=0;i<n;i++){
		printf("%d  ",b[i]);
	}
}

int compareArrays(int *a, int *b, int n){
	for(int i=0;i<n;i++){
		if(*(a+i) != *(b+i)){
			return 0;
		}
	}
	return 1;
}
