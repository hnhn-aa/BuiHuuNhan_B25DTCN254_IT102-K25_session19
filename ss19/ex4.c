#include <stdio.h>
#define MAX 100

void inputArray(int *arr, int *n);
void displayArray(int arr[], int n);
int countValue(int *arr, int n, int x);

int main(){
	int arr[MAX];
	int n,x;
	
	inputArray(arr,&n);
	displayArray(arr,n);
	
	printf("\nNhap gia tri can dem: ");
	scanf("%d",&x);
	
	int result = countValue(arr,n,x);
	printf("So lan xuat hien cua %d la %d",x,result);
	return 0;
}

void inputArray(int *arr, int* n){
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",n);
		if(*n<1 || *n>100){
			printf("Loi - Nhap lai n\n");
		}
	}while(*n<1 || *n>100);
	
	for(int i=0;i<*n;i++){
		printf("Nhap phan tu thu %d: ",i+1);
		scanf("%d",(arr+i));
	}
}

void displayArray(int arr[], int n){
	printf("\nCac phan tu cua mang la: ");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}

int countValue(int *arr, int n, int x){
	int count=0;
	for(int i=0;i<n;i++){
		if(arr[i]==x){
			count++;
		}
	}
	return count;
}
