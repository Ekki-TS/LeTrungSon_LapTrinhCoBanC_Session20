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
    
    strcpy(students[0].name, "Nguyen Van A");
    students[0].id = 1;
    students[0].age = 20;
    strcpy(students[0].phoneNumber, "0123456789");
    
    strcpy(students[1].name, "Tran Thi B");
    students[1].id = 2;
    students[1].age = 21;
    strcpy(students[1].phoneNumber, "0987654321");
    
    strcpy(students[2].name, "Le Van C");
    students[2].id = 3;
    students[2].age = 22;
    strcpy(students[2].phoneNumber, "0111111111");
    
    strcpy(students[3].name, "Pham Thi D");
    students[3].id = 4;
    students[3].age = 19;
    strcpy(students[3].phoneNumber, "0222222222");
    
    strcpy(students[4].name, "Hoang Van E");
    students[4].id = 5;
    students[4].age = 23;
    strcpy(students[4].phoneNumber, "0333333333");
    
    int searchId;
    printf("Nhập ID sinh viên cần sửa: ");
    scanf("%d", &searchId);
    getchar(); 
    
    int found = -1;
    for (int i = 0; i < 5; i++) {
        if (students[i].id == searchId) {
            found = i;
            break;
        }
    }
    
    if (found == -1) {
        printf("Không tìm thấy sinh viên với ID %d.\n", searchId);
    } else {
        printf("Tìm thấy sinh viên: ID %d, Tên: %s, Tuổi: %d, Số điện thoại: %s\n", 
               students[found].id, students[found].name, students[found].age, students[found].phoneNumber);
        
        printf("\nChỉnh sửa thông tin:\n");
        
        printf("Tên mới: ");
        fgets(students[found].name, sizeof(students[found].name), stdin);
        students[found].name[strcspn(students[found].name, "\n")] = '\0'; 
        
        printf("Tuổi mới: ");
        scanf("%d", &students[found].age);
        getchar(); 
        
        printf("Đã cập nhật thông tin sinh viên.\n");
    }
    
    printf("Thông tin toàn bộ sinh viên:\n");
    for (int i = 0; i < 5; i++) {
        printf("\nSinh viên %d:\n", i + 1);
        printf("ID: %d\n", students[i].id);
        printf("Tên: %s\n", students[i].name);
        printf("Tuổi: %d\n", students[i].age);
        printf("Số điện thoại: %s\n", students[i].phoneNumber);
    }
    
    return 0;
}