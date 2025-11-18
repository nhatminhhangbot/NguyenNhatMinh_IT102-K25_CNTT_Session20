#include <stdio.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[15];
};

int main() {
	struct Student student1;
	printf("Nhap ten sinh vien: ");
	fgets(student1.name, sizeof(student1.name), stdin);
	printf("Nhap tuoi: ");
	scanf("%d", &student1.age);
	getchar();
	printf("Nhap so dien thoai sinh vien: ");
	fgets(student1.phoneNumber, sizeof(student1.phoneNumber), stdin);
	printf("Name: %s | Age: %d | Phone Number: %s\n", student1.name, student1.age, student1.phoneNumber);
	return 0;
}
