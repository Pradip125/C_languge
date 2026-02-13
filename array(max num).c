#include<stdio.h>
int main(){
	int i,j,r,c,max;
	int a[10][10];
	
	printf("Enter the array of row size: ");
	scanf("%d",&r);
	printf("Enter the array of col size: ");
	scanf("%d",&c);
	printf("Enter the array of element");
	  for(i=0;i<r;i++){
	  	for(j=0;j<c;j++){
	  		scanf("%d",&a[i][j]);
		  }
	  }
	  max=a[0][0];
	  for(i=0;i<r;i++){
	  	for(j=0;j<c;j++){
	  		if(a[i][j]>max){
	  			max=a[i][j];
			  }
		  }
	  	
	  }
	
	printf("Max value of given array:%d",max);
	
}
