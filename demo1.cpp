#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

void inputStudent(struct Student student[], int *n) {
    int i;
    printf("Nhap so luong sinh vien can nhap: ");
    scanf("%d", n);
    getchar();

    for (i = 0; i < *n; i++) {
        printf("\nNhap ten sinh vien thu %d: ", i + 1);
        fgets(student[i].name, sizeof(student[i].name), stdin);
        student[i].name[strcspn(student[i].name, "\n")] = '\0';

        printf("Nhap tuoi cua sinh vien thu %d: ", i + 1);
        scanf("%d", &student[i].age);
        getchar();

        printf("Diem trung binh cua sinh vien thu %d: ", i + 1);
        scanf("%f", &student[i].grade);
        getchar();
    }
}

void printStudent(struct Student student[], int n) {
    if (n == 0) {
        printf("Danh sach sinh vien rong.\n");
        return;
    }

    printf("\n===== DANH SACH SINH VIEN =====\n");
    for (int i = 0; i < n; i++) {
        printf("Sinh vien %d:\n", i + 1);
        printf("Ten sinh vien: %s\n", student[i].name);
        printf("Tuoi sinh vien: %d\n", student[i].age);
        printf("Diem trung binh: %.2f\n\n", student[i].grade);
    }
}

float averageGrade(struct Student student[], int n) {
    if (n == 0) {
        return 0;
    }

    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += student[i].grade;
    }
    return sum / n;
}

int main() {
    struct Student student[100];
    int n = 0;
    int choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap danh sach sinh vien\n");
        printf("2. Hien thi danh sach sinh vien\n");
        printf("3. Diem trung binh cua tat ca sinh vien\n");
        printf("4. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            inputStudent(student, &n);
            break;

        case 2:
            printStudent(student, n);
            break;

        case 3:
            if (n == 0) {
                printf("Chua co du lieu de tinh diem trung binh!\n");
            } else {
                printf("Diem trung binh: %.2f\n", averageGrade(student, n));
            }
            break;

        case 4:
            printf("Thoat chuong trinh...\n");
            break;

        default:
            printf("Lua chon khong hop le. Moi chon lai!\n");
        }

    } while (choice != 4);

    return 0;
}

