#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define PI 3.14159265f

// Nhap ban kinh
int enterParameter(float *radius){
    printf("============================\n"); 
	printf("CHUONG TRINH TINH DUONG TRON\n");
    printf("Nhap vao ban kinh r: ");

    if (scanf("%f", radius) != 1 || (*radius < 0)){return 0;}

    return 1;
}

// Tinh chu vi va dien tich
void calculate(float radius, float *cvi, float *square){
    *cvi = 2 * PI * radius;
    *square = PI * pow(radius, 2);
}

// Xuat ket qua
void printValue(float cvi, float square){
    printf("Chu vi duong tron: %.2f\n", cvi);
    printf("Dien tich duong tron: %.2f\n", square);
    printf("============================\n\n"); 
}

int main(){
	while (1){
	    float *r = (float*)malloc(sizeof(float));
	    float *cv = (float*)malloc(sizeof(float));
	    float *s = (float*)malloc(sizeof(float));
	
	    // Kiem tra cap phat bo nho
	    if (r == NULL || cv == NULL || s == NULL){
	        printf("Loi cap phat bo nho!\n");
	        free(r);
	        free(cv);
	        free(s);
	        return 1;
	    }
	
	    // Nhap du lieu
	    if (!enterParameter(r)){
	        printf("Loi: Du lieu nhap khong hop le!\n");
	        free(r);
	        free(cv);
	        free(s);
	        return 1;
	    }
	
	    // Tinh toan va xuat ket qua
	    calculate(*r, cv, s);
	    printValue(*cv, *s);
	
	    // Giai phong bo nho
	    free(r);
	    free(cv);
	    free(s);
	
	    r = NULL;
	    cv = NULL;
	    s = NULL;
	}
    return 0;
}

