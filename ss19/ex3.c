#include <stdio.h>
#define MAX 100

void inputArray(int *arr, int *n);
void displayArray(int arr[], int n);
void average(int *arr, int n);

int main(){
	int arr[MAX];
	int n;
	
	inputArray(arr,&n);
	displayArray(arr,n);
	average(arr,n);
	
	return 0;
}

void inputArray(int *arr, int *n){
	do{
		printf("Nhap vao so phan tu cua mang: ");
		scanf("%d",n);
		if(*n<1 || *n>MAX){
			printf("Loi - Nhap lai n\n");
		}
	}while(*n<1 || *n>MAX);
	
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

void average(int *arr, int n){
	int sum = 0;
	int count = 0;
	float average;
	for(int i=0;i<n;i++){
		sum = sum + arr[i];
		count = count + 1;
	}
	average = (float)sum/count;
	printf("\nTrung binh cac phan tu trong mang la: %.2f",average);
}
