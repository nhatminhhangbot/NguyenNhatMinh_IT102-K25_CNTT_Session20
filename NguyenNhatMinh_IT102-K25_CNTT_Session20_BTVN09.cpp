#include <stdio.h>
#include <string.h>

struct Dish{
    int id;
    char name[50];
    float price;
};
struct Dish menu[100] = {
    {1, "Pho", 30000},
    {2, "Banh Mi", 20000},
    {3, "Com Tam", 35000},
    {4, "Bun Bo", 40000},
    {5, "Hu Tieu", 25000}
};
int currentSize = 5;
void printMenu() {
    for(int i = 0; i < currentSize; i++) {
        printf("ID: %d | Name: %s | Price: %.2f\n", menu[i].id, menu[i].name, menu[i].price);
    }
}
void addDish(int pos) {
    if(currentSize >= 100) {
        printf("Menu da day!\n");
        return;
    }
    if(pos < 0 || pos > currentSize) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    Dish d;
    printf("Nhap id: \n"); 
	scanf("%d", &d.id);
    printf("Nhap ten mon an: \n"); 
	scanf("%s", d.name);
    printf("Nhap gia cua mon an: \n"); 
	scanf("%f", &d.price);
    for(int i = currentSize; i > pos; i--) {
        menu[i] = menu[i - 1];
    }
    menu[pos] = d;
    currentSize++;
}
void editDish(int pos) {
    if(pos < 0 || pos >= currentSize) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap id moi: \n"); 
	scanf("%d", &menu[pos].id);
    printf("Nhap ten moi: \n"); 
	scanf("%s", menu[pos].name);
    printf("Nhap gia moi: \n"); 
	scanf("%f", &menu[pos].price);
}
void deleteDish(int pos) {
    if(pos < 0 || pos >= currentSize) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = pos; i < currentSize - 1; i++) {
        menu[i] = menu[i + 1];
    }
    currentSize--;
}
void sortMenu(int type) {
    for(int i = 0; i < currentSize - 1; i++) {
        for(int j = i + 1; j < currentSize; j++) {
            if ((type == 1 && menu[i].price < menu[j].price) ||
                (type == 2 && menu[i].price > menu[j].price)) {
                Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}
int linearSearch(char name[]) {
    for(int i = 0; i < currentSize; i++) {
        if(strcmp(menu[i].name, name) == 0) {
        	return i;
		} 
    }
    return -1;
}
int binarySearch(char name[]) {
    for(int i = 0; i < currentSize - 1; i++) {
        for(int j = i+1; j < currentSize; j++) {
            if(strcmp(menu[i].name, menu[j].name) > 0) {
                Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
    int left = 0, right = currentSize - 1;
    while(left <= right) {
        int mid = (left + right) / 2;
        int cmp = strcmp(menu[mid].name, name);
        if(cmp == 0) {
        	return mid;
		} else if (cmp < 0) {
			left = mid + 1;
		} else {
			right = mid - 1;
		} 
    }
    return -1;
}

int main() {
    int choice;
    do {
        printf("\nMENU\n");
        printf("1. In menu\n");
        printf("2. Them phan tu\n");
        printf("3. Sua phan tu\n");
        printf("4. Xoa phan tu\n");
        printf("5. Sap xep\n");
        printf("6. Tim kiem\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: "); 
		scanf("%d", &choice);
        switch(choice) {
            case 1:
                printMenu();
                break;
            case 2: {
                int pos;
                printf("Nhap vi tri muon them: "); 
				scanf("%d", &pos);
                addDish(pos);
                break;
            }
            case 3: {
                int pos;
                printf("Nhap vi tri muon sua: "); 
				scanf("%d", &pos);
                editDish(pos);
                break;
            }
            case 4: {
                int pos;
                printf("Nhap vi tri muon xoa: "); 
				scanf("%d", &pos);
                deleteDish(pos);
                break;
            }
            case 5: {
                int sub;
                printf("a. Giam dan theo price (1)\n");
                printf("b. Tang dan theo price (2)\n");
                printf("Lua chon cua ban: "); 
				scanf("%d", &sub);
                sortMenu(sub);
                break;
            }
            case 6: {
                int sub;
                char name[50];
                printf("Nhap ten can tim: "); 
				scanf("%s", name);
                printf("a. Tim kiem tuyen tinh (1)\n");
                printf("b. Tim kiem nhi phan (2)\n");
                printf("Lua chon cua ban: "); 
				scanf("%d", &sub);
                int idx = (sub == 1) ? linearSearch(name) : binarySearch(name);
                if(idx != -1) {
                	printf("Tim thay tai vi tri %d: %s - %.2f\n", idx, menu[idx].name, menu[idx].price);
				} else {
					printf("Khong tim thay!\n");
				}
                break;
            }
            case 7:
                printf("Da thoat chuong trinh\n");
                break;
            default:
                printf("Vui long nhap tu 1 den 7\n");
        }
    } while(choice != 7);
    return 0;
}
