#include<stdio.h>
int main(){
	int score;
	scanf("%d",&score);
	if(score>100){  
		printf("error score  because > 100\n");							
	}
	else if(score < 0){
		printf("error score because < 0\n");	
	}
	else if(score>=68){
		if(score>=80){
			printf("A\n");
		}
		else if(score>=75){
			printf("B\n");
		}
		else{
			printf("C\t");
			printf("need score %d to Grade B\n",75-score);
		}
	}
	else{
		if(score>=50){
			printf("D\n");
		}
		else{
			printf("F\n");
		}
	}
}
