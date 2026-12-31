#include<stdio.h>
#include<stdlib.h>
int main(void){
	int score;
	printf("請輸入分數：");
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
		printf("你的等第是 A");
	}
	else if(score>=80){
		printf("你的等第是 B");
	}
	else if(score>=70){
		printf("你的等第是 C");
	}
	else if(score>=60){
		printf("你的等第是 D");
	}
	else{
		printf("你的等第是 F");
	}
	
	system("pause");
	return 0;
} 
