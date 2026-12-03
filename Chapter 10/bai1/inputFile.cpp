/*
1. Viết chương trình quản lý một tập tin văn bản theo các yêu cầu:
a- Nhập từ bàn phím nội dung một văn bản sau đó ghi vào đĩa.
b- Đọc từ đĩa nội dung văn bản vừa nhập và in lên màn hình.
c- Đọc từ đĩa nội dung văn bản vừa nhập, in nội dung đó lên màn hình và cho
phép nối thêm thông tin vào cuối tập tin đó.
*/

#include <stdio.h>
#include <string.h>

int main() {
    const char *fileName = "vanban.txt";
    char dong[256];
    FILE *f;

    f = fopen(fileName, "w");
    if (f == NULL) {
        perror("Khong the tao tep");
        return 1;
    }

    printf("Nhap noi dung van ban (go END de ket thuc):\n");
    while (fgets(dong, sizeof(dong), stdin) != NULL) {
        dong[strcspn(dong, "\n")] = '\0';
        if (strcmp(dong, "END") == 0) {
            break;
        }
        fprintf(f, "%s\n", dong);
    }
    fclose(f);

    f = fopen(fileName, "r");
    if (f == NULL) {
        perror("Khong the mo tep de doc");
        return 1;
    }

    printf("\nNoi dung tep vua nhap:\n");
    while (fgets(dong, sizeof(dong), f) != NULL) {
        printf("%s", dong);
    }
    fclose(f);

    f = fopen(fileName, "a");
    if (f == NULL) {
        perror("Khong the mo tep de noi them");
        return 1;
    }

    printf("\n\nNhap thong tin muon noi them (go END de ket thuc):\n");
    while (fgets(dong, sizeof(dong), stdin) != NULL) {
        dong[strcspn(dong, "\n")] = '\0';
        if (strcmp(dong, "END") == 0) {
            break;
        }
        fprintf(f, "%s\n", dong);
    }
    fclose(f);

    f = fopen(fileName, "r");
    if (f == NULL) {
        perror("Khong the mo tep de kiem tra");
        return 1;
    }

    printf("\nNoi dung tep sau khi noi them:\n");
    while (fgets(dong, sizeof(dong), f) != NULL) {
        printf("%s", dong);
    }
    fclose(f);

    return 0;
}