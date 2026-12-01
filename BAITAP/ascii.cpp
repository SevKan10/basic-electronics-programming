#include <stdio.h>
#include <stdlib.h>

int inputChar(char *kytu){
	printf("==========================\n");
	printf("CHUONG TRINH ASCII\n");
	printf("Nhap vao ky tu bat ki: "); scanf(" %c", kytu);
	
	return 0;
}

void printChar(char *kytu){
	printf("Ma ASCII cua <%c> la %d\n", *kytu, *kytu);
	printf("Ky tu tiep cua <%c> la %c\n", *kytu, *kytu + 1);
	printf("==========================\n\n");
}

int main(){
	while(1){
		char *ktu = (char*)malloc(sizeof(char));
		
		inputChar(ktu);
		printChar(ktu);
		
		free(ktu);
		ktu = NULL;
	}
	return 0;
}
