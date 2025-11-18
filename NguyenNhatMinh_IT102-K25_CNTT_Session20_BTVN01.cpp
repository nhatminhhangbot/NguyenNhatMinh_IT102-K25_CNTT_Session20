#include <stdio.h>

struct Student {
	char name[50];
	int age;
	char phoneNumber[15];
};

int main() {
	struct Student student1;
	printf("Name: Nguyen Van A\n", student1.name);
	printf("Age: 18\n", student1.age);
	printf("Phone Number: 0394756639", student1.phoneNumber);
	return 0;
}
