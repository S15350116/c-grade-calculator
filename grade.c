#include<stdio.h>
#include<stdlib.h>
int main(void){
	int score,n,i,max=0,A=0,B=0,C=0,D=0,F=0;
	double avg=0;
	printf("請輸入學生人數：");
	scanf("%d",&n);
	for(i=1;i<=n;i++){
		printf("請輸入第%d位學生的分數：",i);
		scanf("%d",&score);
		while(1){
			if(score>100 || score<0){
				printf("分數必須介於 0 到 100，請重新輸入：");
				scanf("%d",&score);
			}
			else
				break;
		}
		if(score>=90){
			printf("第%d位學生的等第是 A\n",i);
			A++;
		}
		else if(score>=80){
			printf("第%d位學生的等第是 B\n",i);
			B++;
		}
		else if(score>=70){
			printf("第%d位學生的等第是 C\n",i);
			C++;
		}
		else if(score>=60){
			printf("第%d位學生的等第是 D\n",i);
			D++;
		}
		else{
			printf("第%d位學生的等第是 F\n",i);
			F++;
		}
		avg=avg+score;
		if(score>max)
			max=score;
	}
	printf("平均分數：%.2f\n",avg*1.00/n);
	printf("最高分：%d\n",max);
	printf("A:%d 人  B:%d 人  C:%d 人  D:%d 人  F:%d 人\n",A,B,C,D,F);
	
	system("pause");
	return 0;
} 
