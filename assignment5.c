#include<stdio.h>
#include<string.h>
int main()
{
	int i,j;
	printf("enter length of array required: ");
	scanf("%d",&i);
	
	char arr1[i+1];
	char arr2[i+1];
	char arr3[100];
	
	printf("enter your string: ");
	for(j=0;j<i;j++){
		scanf(" %c",&arr1[j]);
	}
		arr1[i] = '\0';

	
	printf("enter another string: ");
	for(j=0;j<i;j++){
		scanf(" %c",&arr2[j]);
	}
		arr2[i] = '\0';

	
	int a;
	printf("enter 1 to find length of string.\n");
	printf("enter 2  to copy string.\n");
	printf("enter 3 to append input to string.\n");
	printf("enter 4 to compare two strings.\n");
	
	do{
	printf("enter choice: ");
	scanf(" %d",&a);
	if(a!=1 && a!=2 && a!=3 && a!=4 ){
		printf("invalid choice.enter choice again.\n");
	continue;
	}
	
	}while(a!=1 && a!=2 && a!=3 && a!=4);
	
	switch(a) {
		
		case 1:
		printf("Length of first string: %zu\n",strlen(arr1));
            break;
	
		case 2:
		strcpy(arr1, arr2);
            printf("Copied string: %s\n", arr1);
            break;
		
		case 3:
		 

            printf("Enter text to append: ");
            scanf(" %99[^\n]", arr3);

            if (strlen(arr1) + strlen(arr3) < sizeof(arr1)) {
                strcat(arr1, arr3);
                printf("Appended string: %s\n", arr1);
            } else {
                printf("Not enough space to append the text.\n");
            }
            break;
        

		
		case 4:
	    if (strcmp(arr1, arr2) == 0) {
                printf("Both strings are equal.\n");
            } else {
                printf("Both strings are different.\n");
            }
            break;
}

    return 0;
		
		
	}
	
