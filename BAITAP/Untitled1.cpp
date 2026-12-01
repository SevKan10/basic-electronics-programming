#include <stdio.h>
#include <string.h>

typedef struct {
    char HoTen[40];
    float Diem;
    char Loai[10];
} Hoso;

void xepLoai(Hoso *hs) {
    if (hs->Diem >= 9.0) {
        strcpy(hs->Loai, "Gioi");
    } else if (hs->Diem >= 7.0) {
        strcpy(hs->Loai, "Kha");
    } else if (hs->Diem >= 5.0) {
        strcpy(hs->Loai, "TB");
    } else {
        strcpy(hs->Loai, "Khong dat");
    }
}

void nhapDanhSach(Hoso ds[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\n--- Nhap thong tin hoc sinh thu %d ---\n", i + 1);
        
        fflush(stdin); 
        printf("Nhap ho ten: ");
        fgets(ds[i].HoTen, sizeof(ds[i].HoTen), stdin);
        ds[i].HoTen[strcspn(ds[i].HoTen, "\n")] = '\0';

        printf("Nhap diem: ");
        scanf("%f", &ds[i].Diem);
        
        getchar(); 

        xepLoai(&ds[i]);
    }
}

void inDanhSach(Hoso ds[], int n) {
    printf("\n\t\tXEP LOAI VAN HOA\n");
    printf("%-25s %-10s %-15s\n", "HO VA TEN", "DIEM", "XEPLOAI");
    
    for (int i = 0; i < n; i++) {
        printf("%-25s %-10g %-15s\n", ds[i].HoTen, ds[i].Diem, ds[i].Loai);
    }
    printf("..............................................................\n");
}

int main() {
    int n;
    Hoso ds[100];

    printf("Nhap so luong hoc sinh n: ");
    scanf("%d", &n);
    getchar();

    nhapDanhSach(ds, n);
    inDanhSach(ds, n);

    return 0;
}
