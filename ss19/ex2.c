#include <stdio.h>
#define MAX 200

void inputArray(int *arr, int *x);
void displayArray(int arr[], int x);
void countEvenOdd(int *arr, int n, int *even, int *odd);

int main(){
	int arr[MAX];
	int n;
	int even,odd;
	inputArray(arr,&n);
	displayArray(arr,n);
	countEvenOdd(arr,n,&even,&odd);
	printf("\nSo phan tu la so chan la: %d",even);
	printf("\nSo phan tu la so le la: %d",odd);
	
}

void inputArray(int *arr, int *x){
	do{
		printf("Nhap vao so phan tu cua mang: ");
		scanf("%d",x);
		if(*x<1 || *x>MAX){
			printf("\nLoi - Nhap lai n\n");
		}
	}while(*x<1 || *x>MAX);
	
	int i;
	for(i=0;i<*x;i++){
		printf("Nhap phan tu thu %d: ",(i+1));
		scanf("%d",(arr+i));
	}
}

void displayArray(int arr[], int n){
	printf("\nCac phan tu cua mang la: ");
	int i;
	for(i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
}

void countEvenOdd(int *arr, int n, int *even, int *odd){
	int i;
	*even=0;
	*odd=0;
	for(i=0;i<n;i++){
		if(arr[i]%2==0){
			*even = *even +1;
		}else{
			*odd = *odd +1;
		}
	}
}
