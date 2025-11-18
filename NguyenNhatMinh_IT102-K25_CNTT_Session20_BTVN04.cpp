#include <stdio.h>

struct Student {
	int id;
	char name[50];
	int age;
	char phoneNumber[15];
};

int main() {
	struct Student studentList[50];
	for(int i = 0; i < 5; i++) {
		studentList[i].id = i + 1;
		printf("Sinh vien thu %d:\n", i + 1);
		printf("Nhap ten sinh vien: ");
		fgets(studentList[i].name, sizeof(studentList[i].name), stdin);
		printf("Nhap tuoi: ");
		scanf("%d", &studentList[i].age);
		getchar();
		printf("Nhap so dien thoai sinh vien: ");
		fgets(studentList[i].phoneNumber, sizeof(studentList[i].phoneNumber), stdin);
	}
	for(int i = 0; i < 5; i++) {
		printf("Name: %s | Age: %d | Phone Number: %s\n", studentList[i].name, studentList[i].age, studentList[i].phoneNumber);
	}
	return 0;
}
