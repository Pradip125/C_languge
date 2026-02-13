#include<stdio.h>
int main(){
	int total=0;
	while(1){
		printf("----Menu----\n");
		printf("1.Tea  Rs-10\n");
		printf("2.Coffe Rs-20\n");
		printf("3.samosa Rs-30\n");
		
		printf("Enter Your Choice:");
		scanf("%d",&total);
		
		switch(total){
			case 1:
				printf("Enter qun:");
				scanf("%d",&total);
				total=total*10;
				printf("Bill=%d\n",total);
				break;
			case 2:
				printf("Enter qun:");
				scanf("%d",&total);
				total=total*20;
				printf("Bill=%d\n",total);
				break;
			case 3:
				printf("Enter qun:");
				scanf("%d",&total);
				total=total*30;
				printf("Bill=%d\n",total);
				break;
			defult:
				printf("wrong choice\n");
				
				
		}
	}
}
