#include<stdio.h>
int main()
{
	int a,b,d,e;
	char op;
	do{
	printf("enter operator: ");
	scanf(" %c",&op);
	if(op!='+' && op!='-' && op!='*' && op!='/' && op!='%'){
		printf("invalid operator.enter operator again.\n");
	continue;
	}
	
	}while(op!='+' && op!='-' && op!='*' && op!='/' && op!='%');
	
	do{
		printf("enter a number: ");
		d=scanf("%d",&a);
		if(d==1){
			break;
		}
		else{
			printf("error.please enter numeric value.");
			break;
		}
	}while (getchar()!='\n');
	
		do{
		printf("enter a number: ");
		e=scanf("%d",&b);
		if(e==1){
			break;
		}
		else{
			printf("error.please enter numeric value.\n");
			break;
		}
	}while (getchar()!='\n');
	
	switch(op) {
		
		case'+' :
			if (d==1 && e==1){
				printf("result = %d\n",a+b);
				break;
			}
		
		case'-' :
			if (d==1 && e==1){
				printf("result = %d\n",a-b);
				break;
			}	
		
			case'*' :
			if (d==1 && e==1){
				printf("result = %d\n",a*b);
				break;
			}
		
			case'/' :
			if (d==1 && e==1){
				if(b!=0){
				
				printf("result = %d\n",(float)a/b);
				break;
			}
	
	else {
		printf("division by zero not possible");
		break;
	}
}
	
				case'%' :
			if (d==1 && e==1){
				if(b!=0){
				
				printf("result = %d\n",a%b);
				break;
			}
	
	else {
		printf("modulus by zero not possible");
		break;
	}
}
	
		
	}
	
	
	
	
	return 0;
	
}
