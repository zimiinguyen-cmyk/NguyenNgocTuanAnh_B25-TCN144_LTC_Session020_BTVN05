#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student students[50] = {
        {1, "An", 20, "0123456789"},
        {2, "Binh", 21, "0987654321"},
        {3, "Cuong", 19, "0911222333"},
        {4, "Dung", 22, "0933444555"},
        {5, "Hanh", 20, "0909090909"}
    };

    int idInput;
    int found = 0;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &idInput);

    for (int i = 0; i < 5; i++) {
        if (students[i].id == idInput) {
            found = 1;

            printf("Nhap ten moi: ");
            getchar();
            fgets(students[i].name, sizeof(students[i].name), stdin);
            students[i].name[strcspn(students[i].name, "\n")] = 0;

            printf("Nhap tuoi moi: ");
            scanf("%d", &students[i].age);

            break;
        }
    }

    if (!found)
        printf("Khong tim thay sinh vien co id = %d\n", idInput);

    printf("\nDanh sach sinh vien:\n");
    for (int i = 0; i < 5; i++) {
        printf("ID: %d | Name: %s | Age: %d | Phone: %s\n",
               students[i].id,
               students[i].name,
               students[i].age,
               students[i].phoneNumber);
    }

    return 0;
}
