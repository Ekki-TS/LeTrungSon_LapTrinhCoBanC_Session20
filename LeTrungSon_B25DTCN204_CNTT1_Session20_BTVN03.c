#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[50];
};

int main() {
    struct Student students[5];
    
    for (int i = 0; i < 5; i++) {
        printf("Nhập thông tin cho sinh viên thứ %d:\n", i + 1);
        
        printf("Name : ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        
        printf("Age : ");
        scanf("%d", &students[i].age);
        getchar(); 
        
        printf("Phone number: ");
        fgets(students[i].phoneNumber, sizeof(students[i].phoneNumber), stdin);
        students[i].phoneNumber[strcspn(students[i].phoneNumber, "\n")] = '\0';
    }
    
    printf("\nThông tin các sinh viên:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nSinh viên thứ %d:\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Phone number: %s\n", students[i].phoneNumber);
    }
    
    return 0;
}
