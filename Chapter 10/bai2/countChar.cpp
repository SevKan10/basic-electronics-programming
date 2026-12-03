/*
2. Viết chương trình cho phép thống kê số lần xuất hiện của các ký tự là chữ
(‘A’..’Z’,’a’..’z’) trong một tập tin văn bản.
*/

#include <stdio.h>

int main() {
    const char *fileName = "docs.txt";
    int count[52] = {0};
    int c;
    FILE *f = fopen(fileName, "r");

    if (f == NULL) {
        perror("Khong the mo tep");
        return 1;
    }

    while ((c = fgetc(f)) != EOF) {
        if (c >= 'A' && c <= 'Z') {
            count[c - 'A']++;
        } else if (c >= 'a' && c <= 'z') {
            count[26 + c - 'a']++;
        }
    }
    fclose(f);

    printf("Thong ke so lan xuat hien cua cac chu:\n");
    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            printf("%c: %d\n", 'A' + i, count[i]);
        }
    }
    for (int i = 0; i < 26; i++) {
        if (count[26 + i] > 0) {
            printf("%c: %d\n", 'a' + i, count[26 + i]);
        }
    }

    return 0;
}