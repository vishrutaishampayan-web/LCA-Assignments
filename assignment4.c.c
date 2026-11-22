#include<stdio.h>
int main()
{

	int i,j,k,r;
	char op;
	
	printf("enter number of rows:");
	scanf("%d",&r);
	printf("enter number of columns:");
	scanf("%d",&k);
		int a[r][k];
	int b[r][k];
	
		printf("enter the first matrix\n");
	for(i=0;i<r;i++){
		for(j=0;j<k;j++){
		
			scanf("%d",&a[i][j]);
			
		}
		
	}
	
		printf("enter the second matrix\n");
	for(i=0;i<r;i++){
		for(j=0;j<k;j++){
			scanf("%d",&b[i][j]);
			
		}
		
	}
	
	do{
	printf("enter operator:\t");
	scanf(" %c",&op);
	if(op!='+' && op!='-'){
		printf("invalid operator.enter operator again.\n");
	continue;
	}
	
	}while(op!='+' && op!='-');
	
	switch(op){
		
	case '+':
			for(i=0;i<r;i++){
		for(j=0;j<k;j++){
	
				printf("%d\t",	a[i][j]+b[i][j]);
	}
	printf("\n");	
	}

	break;
	
		case '-':
			for(i=0;i<r;i++){
		for(j=0;j<k;j++){
				printf("%d",	a[i][j]-b[i][j]);

		
	}
	printf("\n");	
	}
	break;
	
}

return 0;
}
