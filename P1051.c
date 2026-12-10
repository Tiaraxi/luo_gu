#include<stdio.h>

struct Student{
	char name[20];
	int score[3];
	char c1;
	char c2;
	int num;
	int sum;
};

int main(){
	struct Student stu[100];
	int i, n, n_sum = 0;
	
	scanf("%d", &n);
	for(i = 0; i < n; i++){
		scanf("%s %d %d %c %c %d", stu[i].name, &stu[i].score[1], &stu[i].score[2], &stu[i].c1, &stu[i].c2, &stu[i].num);
		stu[i].sum = 0;
		if(stu[i].score[1] > 80 && stu[i].num >= 1){
			stu[i].sum += 8000;
		}
		if(stu[i].score[1] > 85 && stu[i].score[2] > 80){
			stu[i].sum += 4000;
		}
		if(stu[i].score[1] > 90){
			stu[i].sum += 2000;
		}
		if(stu[i].score[1] > 85 && stu[i].c2 == 'Y'){
			stu[i].sum += 1000;
		}
		if(stu[i].score[2] > 80 && stu[i].c1 == 'Y'){
			stu[i].sum += 850;
		}
		n_sum += stu[i].sum;
	}
	
	int max = 0;
	for(i = 1; i < n; i++){
		if(stu[max].sum < stu[i].sum){
			max = i;
		} 
	}
	
	printf("%s\n%d\n%d\n", stu[max].name, stu[max].sum, n_sum);
	
	return 0;
}
