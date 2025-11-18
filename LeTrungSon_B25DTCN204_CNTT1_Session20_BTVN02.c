#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phonenumber[50];
};

int main() {
    int n;
    struct Student student[50];

    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin cho sinh vien thu %d:\n", i + 1);
        
        printf("ID: ");
        scanf("%d", &student[i].id);
        
        printf("Name: ");
        scanf("%s", student[i].name); 
        
        printf("Age: ");
        scanf("%d", &student[i].age);
        
        printf("Phone Number: ");
        scanf("%s", student[i].phonenumber);
    }

    printf("Thong tin cac sinh vien:\n");
    for (int i = 0; i < n; i++) {
        printf("\nSinh vien thu %d:\n", i + 1);
        printf("ID: %d\n", student[i].id);
        printf("Name: %s\n", student[i].name);
        printf("Age: %d\n", student[i].age);
        printf("Phone Number: %s\n", student[i].phonenumber);
    }

    return 0;
}
