#include<stdio.h>
int main1() {
	int arr[3][4], sum = 0, n, nsum = 0;
	printf("输入第n个学生:");
	scanf_s("%d", &n);
	int(*p)[4];
	p = arr;
	for (int a = 0;a < 3;a++) {
		printf("第%d个学生的4门课成绩:\n", a + 1);
		for (int b = 0;b < 4;b++) {
			scanf_s("%d", &arr[a][b]);
		}
	}
	for (int i = 0;i < 3;i++) {
		for (int j = 0;j < 4;j++) {
			sum += (*p)[j];
			if (i == (n - 1))nsum += (*p)[j];
		}
		p++;
	}
	printf("总平均分:%.2f\n", (float)sum/3);
	printf("第%d个学生成绩:%d\n", n, nsum);
	return 0;
}

int* swap(int x,int q[10]) {
	int t;
	for (int i = 0;i < x / 2;i++) {
		t = q[i];
		q[i] = q[x - i - 1];
		q[x - i - 1] = t;
	}
	return &q;
}
int main2() {
	int s[10] = { 1,2,3,4,5,6,7,8,9,10 };
	int n;
	printf("将数组a中n个整数按相反顺序存放:");
	scanf_s("%d", &n);
	swap(n, s);
	for (int i = 0;i < 10;i++) {
		printf("%d ", s[i]);
	}
	return 0;
}


int main3() {
	int s[10], t;
	int* p = s;
	for (p = s;p < s + 10;p++) {
		scanf_s("%d", p);
	}
	for (int a = 0;a < 9;a++) {
		p = s;
		for (int b = 0;b < 9 - a;b++) {
			if (*p < *(p+1)) {
				t = *p;
				*p = *(p + 1);
				*(p + 1) = t;
			}
			p++;
		}
	}
	for (p = s;p < s + 10;p++) {
		printf("%d ", *p);
	}
	return 0;
}



int main4() {
	int s[10], t;
	int* p, * q, * maxp;
	for (p = s;p < s + 10;p++) {
		scanf_s("%d", p);
	}
	for (p = s;p < s + 9;p++) {
		maxp = p;
		for (q = p + 1;q < s + 10;q++) {
			if (*q > *maxp) {
				maxp = q;
			}
		}
		if (maxp != p) {
			t = *p;
			*p = *maxp;
			*maxp = t;
		}
	}
	for (p = s;p < s + 10;p++) {
		printf("%d ", *p);
	}
	return 0;
}