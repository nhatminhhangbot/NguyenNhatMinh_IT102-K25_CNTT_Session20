#include <stdio.h>

struct Student {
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
	int pos;
	printf("Nhap vi tri can chen (0 - %d): ", currentSize - 1);
    scanf("%d", &pos);
	if(pos < 0 || pos > currentSize) {
		printf("Vi tri khong hop le! Vui long nhap lai");
		return 0;
	}
	struct Student newStudent;
    printf("Nhap ID sinh vien: ");
    scanf("%d", &newStudent.id);
    getchar(); 
    printf("Nhap ten sinh vien: ");
    fgets(newStudent.name, sizeof(newStudent.name), stdin);
    printf("Nhap tuoi: ");
    scanf("%d", &newStudent.age);
    getchar();
    printf("Nhap so dien thoai sinh vien: ");
	fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
	for(int i = currentSize; i > pos; i--) {
        studentList[i] = studentList[i - 1];
    }
    studentList[pos] = newStudent;
    currentSize++;
	for(int i = 0; i < currentSize; i++) {
		printf("Name: %s | Age: %d | Phone Number: %s\n", studentList[i].name, studentList[i].age, studentList[i].phoneNumber);
	}
	return 0;
}
