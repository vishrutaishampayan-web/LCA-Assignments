#include<stdio.h>
int fact(int);
int main(){
	int n;
	printf("enter a number: ");
	scanf("%d",&n);
	 int b= fact(n);
	 if(n<0){
	 	printf("factorial of negative number is not possible.\n");
	 }
	 else{
	 
	 printf("factorial is %d",b);
	}
	return 0;
}

int fact(int n){
	if(n==0 || n==1){
		return 1;
	}
	
	else{
	
	return n=n*fact(n-1);
	}
}
