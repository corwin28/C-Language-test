#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
int i = 0;
int count = 0;
void initial();
void addteacherinformation();
void modifyteacherinformation();
void deleteteacherinformation();
void findanddisplayteacherinformation();
struct teacherinformation {
	int number;
	char name[20];
	int age;
	char course1[20];
	char course2[20];
	char course3[20];
};
struct teacherinformation teacher[11];
int main() {
	int temp;
	initial();
	do {
		printf("请输入你想进行的程序:\n");
		printf("1 添加一个教师信息\n2 修改教师信息\n3 删除教师信息\n4 查找并显示教师信息\n0 退出\n");
		scanf("%d", &temp);
		if (temp == 1) {
			addteacherinformation();
		}
		else if (temp == 2) {
			modifyteacherinformation();
		}
		else if (temp == 3) {
			deleteteacherinformation();
		}
		else if (temp == 4) {
			findanddisplayteacherinformation();
		}
		else if (temp != 0){
			printf("输入无效, 请重新输入!");
		}
	} while (temp);
	return 0;
}
void initial() {
	count = 0;
	for (i = 0;i < 10;i++) {
		printf("输入第%d个教师的姓名:",i + 1);
		scanf("%19s", teacher[i].name);
		printf("输入第%d个教师的年龄:",i + 1);
		scanf("%d", &teacher[i].age);
		printf("输入第%d个教师的工号:",i + 1);
		scanf("%d", &teacher[i].number);
		printf("输入第%d个教师的所授课程1:",i + 1);
		scanf("%19s", teacher[i].course1);
		printf("输入第%d个教师的所授课程2:",i + 1);
		scanf("%19s", teacher[i].course2);
		printf("输入第%d个教师的所授课程3:",i + 1);
		scanf("%19s", teacher[i].course3);
		count++;
	}
}
void addteacherinformation() {
	if (count >= 11) {
		printf("教师信息已满，无法添加!\n");
		return;
	}
	printf("输入新教师的姓名:");
	scanf("%19s", teacher[count].name);
	printf("输入新教师的年龄:");
	scanf("%d", &teacher[count].age);
	printf("输入新教师的工号:");
	scanf("%d", &teacher[count].number);
	printf("输入新教师的所授课程1:");
	scanf("%19s", teacher[count].course1);
	printf("输入新教师的所授课程2:");
	scanf("%19s", teacher[count].course2);
	printf("输入新教师的所授课程3:");
	scanf("%19s", teacher[count].course3);
	count++;
}
void modifyteacherinformation() {
	char temp_name[20];
	printf("输入你要查询的教师姓名:");
	scanf("%19s", temp_name);
	for (int i = 0;i < count;i++) {
		if (strcmp(teacher[i].name, temp_name) == 0) {
			printf("修改后教师的年龄:");
			scanf("%d", &teacher[i].age);
			printf("修改后教师的所授课程1:");
			scanf("%19s", teacher[i].course1);
			printf("修改后教师的所授课程2:");
			scanf("%19s", teacher[i].course2);
			printf("修改后教师的所授课程3:");
			scanf("%19s", teacher[i].course3);
			printf("修改成功!\n");
			return;
		}
	}
	printf("未找到该姓名的教师!\n");
}
void deleteteacherinformation() {
	int temp_number;
	printf("输入你要删除的教师工号:");
	scanf("%d", &temp_number);
	for (int i = 0;i < count;i++) {
		if (teacher[i].number == temp_number) {
			for (int j = i; j < count - 1; j++) {
				teacher[j] = teacher[j + 1];
			}
			count--;
			printf("删除成功!\n");
			return;
		}
	}
	printf("未找到该工号的教师!\n");
}
void findanddisplayteacherinformation() {
	int choice;
	printf("1 按姓名查找\n2 按工号查找\n请选择:");
	scanf("%d", &choice);
	int found = 0;

	if (choice == 1) {
		char temp_name[20];
		printf("输入要查找的教师姓名:");
		scanf("%19s", temp_name);
		for (int j = 0; j < count; j++) {
			if (strcmp(teacher[j].name, temp_name) == 0) {
				printf("姓名:%s 年龄:%d 工号:%d 课程1:%s 课程2:%s 课程3:%s\n",
					teacher[j].name, teacher[j].age, teacher[j].number,
					teacher[j].course1, teacher[j].course2, teacher[j].course3);
				found = 1;
				break;
			}
		}
	}
	else if (choice == 2) {
		int temp_number;
		printf("输入要查找的教师工号:");
		scanf("%d", &temp_number);
		for (int j = 0; j < count; j++) {
			if (teacher[j].number == temp_number) {
				printf("姓名:%s 年龄:%d 工号:%d 课程1:%s 课程2:%s 课程3:%s\n",
					teacher[j].name, teacher[j].age, teacher[j].number,
					teacher[j].course1, teacher[j].course2, teacher[j].course3);
				found = 1;
				break;
			}
		}
	}
	else {
		printf("无效选择!\n");
		return;
	}

	if (!found) printf("未查询到该结果!\n");
}