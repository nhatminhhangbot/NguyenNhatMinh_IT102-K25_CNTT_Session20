#include <stdio.h>

struct Student{
	int id;
	char name[50];
	int age;
	char phoneNumber[15];
};

int main() {
	struct Student studentList[50] = {
		{1, "Nguyen Van A", 18, "0937466384"},
        {2, "Pham Thi B", 19, "0173866392"},
        {3, "Tran Van C", 20, "0954773286"},
        {4, "Nguyen Thi D", 21, "0304726255"},
        {5, "Pham Van E", 22, "0453762892"}
	};	
	int currentSize = 5;
	int searchId;
    printf("Nhap ID sinh vien can sua: ");
    scanf("%d", &searchId);
    getchar();
    int foundIndex = -1;
    for(int i = 0; i < currentSize; i++) {
        if(studentList[i].id == searchId) {
            foundIndex = i;
            break;
		}
	}
	if(foundIndex == -1) {
		printf("Khong tim thay sinh vien co ID = %d\n", searchId);
	} else {
		printf("Nhap ten moi: ");
		fgets(studentList[foundIndex].name, sizeof(studentList[foundIndex].name), stdin);
    	printf("Nhap tuoi moi: ");
    	scanf("%d", &studentList[foundIndex].age);
    	getchar();
	}
	for(int i = 0; i < currentSize; i++) {
        printf("Name: %s | Age: %d | Phone Number: %s\n", studentList[i].name, studentList[i].age, studentList[i].phoneNumber);
    }
    return 0;
}
