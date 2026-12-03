#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Hoso{
    char HoTen[40];
    float Diem;
    char Loai[12];
};

typedef struct Hoso Hoso;

void clearInputBuffer(void){
    int c;
    while((c = getchar()) != '\n' && c != EOF){}
}

int inputHoso(Hoso *hs){
    printf("Nhap ho ten: ");
    if(fgets(hs->HoTen, sizeof(hs->HoTen), stdin) == NULL){
        return 0;
    }

    hs->HoTen[strcspn(hs->HoTen, "\n")] = '\0';

    printf("Nhap diem: ");
    if(scanf("%f", &hs->Diem) != 1){
        return 0;
    }
    clearInputBuffer();
    return 1;
}

void Ranking(Hoso *hs){
    if(hs->Diem >= 9) strcpy(hs->Loai, "Gioi");
    else if(hs->Diem >= 7) strcpy(hs->Loai, "Kha");
    else if(hs->Diem >= 5) strcpy(hs->Loai, "Trung binh");
    else strcpy(hs->Loai, "Yeu");

}

void printHoso(Hoso *hs){
    printf("%-40s | %8.2f | %-12s\n", hs->HoTen, hs->Diem, hs->Loai);
}

int main(){
    int n;
    Hoso hs[1000];

    printf("Nhap so luong ho so: ");
    if(scanf("%d", &n) != 1){
        printf("So luong khong hop le!");
        return 1;
    }
    if(n < 1 || n > 1000){
        printf("So luong khong hop le!");
        return 1;
    }
    clearInputBuffer();

    for(int i = 0; i < n; i++){
        printf("Nhap ho so thu %d:\n", i + 1);
        if(!inputHoso(&hs[i])){
            printf("Du lieu khong hop le!");
            return 1;
        }
    }
    for(int i = 0; i < n; i++){
        Ranking(&hs[i]);
    }

    printf("\nXEP LOAI VAN HOA\n");
    printf("%-40s | %8s | %-12s\n", "Ho ten", "Diem", "Xep loai");
    printf("--------------------------------------------------+----------+--------------\n");
    for(int i = 0; i < n; i++){
        printHoso(&hs[i]);
    }
    printf("Nhan Enter de thoat...");
    getchar();
    return 0;
}