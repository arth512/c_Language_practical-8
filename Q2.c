#include<stdio.h>

int main(){
	int arr[10][10];
	int a;
	int i,j;
	int *p;
	
	// Input size
	printf("Enter the arr size :");
	scanf("%d",&a);
	
	// Input arr
	printf("\nEnter arr element :\n");
	for(i=0;i<a;i++){
		for(j=0;j<a;j++){
			printf("arr [%d][%d]:",i,j);
			scanf("%d",&arr[i][j]);
		}
	}
	
	// Print matrix
	printf("\nCubes : \n");
	for(i=0;i<a;i++){
		for(j=0;j<a;j++){
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	
	// Point 2D arr
	p=&arr[0][0];
	
	// Print sum cube
	printf("\nCubes sum of all : \n");
	for(i=0;i<a;i++){
		for(j=0;j<a;j++){
			int sum=*(p+i*10+j);
			printf("%d ",sum*sum*sum); //cube sum
		}
		printf("\n");
	}
}
