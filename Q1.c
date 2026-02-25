#include<stdio.h>

int main(){
	char str[100];
	char *ptr;
	int lan=0;
	
	// Input string from user
	printf("Enter The string : ");
	fgets(str,sizeof(str),stdin);
	ptr=str;
	
	while(*ptr!='\0'&&*ptr!='\n'){
		lan++;
		ptr++;
	}
	// Print length of string
	printf("\nThe length of a string is : %d",lan);
}

