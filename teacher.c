#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
int temp = 1, i = 0;
void addteacherinformation();
void modifyteacherinformation();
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
	
	for (i = 0;i < 10;i++) {
		printf("输入老师的姓名:");
		scanf("%s", teacher[i].name);
		printf("输入老师的年龄:");
		scanf("%d", teacher[i].age);
		printf("输入老师的工号:");
		scanf("%d", teacher[i].number);
		while (temp) {
			if (temp == 1) {
				printf("输入老师的所授课程1:");
				scanf("%s", teacher[i].course1);
				temp++;
			}
			else if (temp == 2) {
				printf("输入老师的所授课程2:");
				scanf("%s", teacher[i].course2);
				temp++;
			}
			else {
				printf("输入老师的所授课程3:");
				scanf("%s", teacher[i].course3);
				break;
			}
		}
		temp = 1;
	}

}
void addteacherinformation() {
	printf("输入新老师的姓名:");
	scanf("%s", teacher[i].name);
	printf("输入新老师的年龄:");
	scanf("%d", teacher[i].age);
	printf("输入新老师的工号:");
	scanf("%d", teacher[i].number);
	while (temp) {
		if (temp == 1) {
			printf("输入新老师的所授课程1:");
			scanf("%s", teacher[i].course1);
			temp++;
		}
		else if (temp == 2) {
			printf("输入新老师的所授课程2:");
			scanf("%s", teacher[i].course2);
			temp++;
		}
		else {
			printf("输入新老师的所授课程3:");
			scanf("%s", teacher[i].course3);
			break;
		}
	}
}
void modifyteacherinformation() {

}