#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[50];
};

int main() {
    struct Student students[50];
    
    for (int i = 0; i < 5; i++) {
        printf("\nNhập thông tin cho sinh viên thứ %d:\n", i + 1);
        
        students[i].id = i + 1;
        
        printf("Tên: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        
        printf("Tuổi: ");
        scanf("%d", &students[i].age);
        getchar(); 
        
        printf("Số điện thoại: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';
    }
    
    printf("\nThông tin các sinh viên:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nSinh viên thứ %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Tên: %s\n", students[i].name);
        printf("Tuổi: %d\n", students[i].age);
        printf("Số điện thoại: %s\n", students[i].phoneNumber);
    }
    
    return 0;
}
