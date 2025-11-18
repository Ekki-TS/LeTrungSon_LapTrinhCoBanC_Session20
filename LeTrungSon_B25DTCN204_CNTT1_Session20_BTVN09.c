#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};

void printMenu(Dish menu[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d. id: %d, name: %s, price: %.2f\n", 
               i+1, menu[i].id, menu[i].name, menu[i].price);
    }
}

void insertDish(Dish menu[], int *size, Dish newDish, int pos) {
    if (pos < 0 || pos > *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *size; i > pos; i--) {
        menu[i] = menu[i-1];
    }
    menu[pos] = newDish;
    (*size)++;
}

void updateDish(Dish menu[], int size, Dish newDish, int pos) {
    if (pos < 0 || pos >= size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    menu[pos] = newDish;
}

void deleteDish(Dish menu[], int *size, int pos) {
    if (pos < 0 || pos >= *size) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = pos; i < *size - 1; i++) {
        menu[i] = menu[i + 1];
    }
    (*size)--;
}

void sortAsc(Dish menu[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (menu[i].price > menu[j].price) {
                Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}

void sortDesc(Dish menu[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i + 1; j < size; j++) {
            if (menu[i].price < menu[j].price) {
                Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}

int linearSearch(Dish menu[], int size, char target[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(menu[i].name, target) == 0)
            return i;
    }
    return -1;
}

int binarySearch(Dish menu[], int size, char target[]) {
    int left = 0, right = size - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, target);
        if (cmp == 0) return mid;
        else if (cmp < 0) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    Dish menu[100] = {
        {1, "Pho", 30000},
        {2, "Bun Bo", 35000},
        {3, "Com Tam", 40000},
        {4, "Hu Tieu", 28000},
        {5, "Mi Quang", 45000}
    };
    int size = 5;
    int choice;

    while (choice != 7) {
        printf("\n===== MENU =====\n");
        printf("1. In menu\n");
        printf("2. Them mon\n");
        printf("3. Sua mon\n");
        printf("4. Xoa mon\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem\n");
        printf("7. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printMenu(menu, size);
        }
        else if (choice == 2) {
            Dish d;
            int pos;
            printf("Nhap id: "); scanf("%d", &d.id);
            printf("Nhap name: "); getchar(); gets(d.name);
            printf("Nhap price: "); scanf("%f", &d.price);
            printf("Nhap vi tri chen: "); scanf("%d", &pos);
            insertDish(menu, &size, d, pos);
        }
        else if (choice == 3) {
            int pos;
            Dish d;
            printf("Nhap vi tri sua: "); scanf("%d", &pos);
            printf("Nhap id: "); scanf("%d", &d.id);
            printf("Nhap name: "); getchar(); gets(d.name);
            printf("Nhap price: "); scanf("%f", &d.price);
            updateDish(menu, size, d, pos);
        }
        else if (choice == 4) {
            int pos;
            printf("Nhap vi tri xoa: "); scanf("%d", &pos);
            deleteDish(menu, &size, pos);
        }
        else if (choice == 5) {
            char key;
            printf("a. Giam dan theo price\n");
            printf("b. Tang dan theo price\n");
            printf("Nhap: "); getchar(); scanf("%c", &key);
            if (key == 'a') sortDesc(menu, size);
            else if (key == 'b') sortAsc(menu, size);
        }
        else if (choice == 6) {
            char target[50];
            char key;
            printf("Nhap ten mon can tim: "); getchar(); gets(target);
            printf("a. Tim kiem tuyen tinh\n");
            printf("b. Tim kiem nhi phan (can duoc sap xep theo ten)\n");
            scanf("%c", &key);

            int pos = -1;
            if (key == 'a') pos = linearSearch(menu, size, target);
            else if (key == 'b') pos = binarySearch(menu, size, target);

            if (pos == -1) printf("Khong tim thay!\n");
            else printf("Tim thay tai vi tri %d\n", pos);
        }
        else if (choice == 7) {
            printf("Thoat chuong trinh.\n");
            break;
        }
        else {
            printf("Lua chon khong hop le!\n");
        }
    }

    return 0;
}
