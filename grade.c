#include<stdio.h>
#include<stdlib.h>
int main(void){
	int score;
	printf("請輸入分數：");
	scanf("%d",&score);
	if(score>=90 && score<=100){
		printf("你的等第是 A");
	}
	else if(score>=80 && score<=89){
		printf("你的等第是 B");
	}
	else if(score>=70 && score<=79){
		printf("你的等第是 C");
	}
	else if(score>=60 && score<=69){
		printf("你的等第是 D");
	}
	else{
		printf("你的等第是 F");
	}
	
	system("pause");
	return 0;
} 
