#include<stdio.h>
int main(){
	FILE *fp;
	FILE *fps;
	char read[100];
	fp = fopen("file1.txt","r");
	if(fp==NULL){
		printf("file not available");
	}
	else{
	
	fps= fopen("file2.txt","w");
	fgets(read,100,fp);
	fputs(read,fps);
	fclose(fp);
	fclose(fps);
	printf("text copied successfully");
}
	return 0;
	
}
