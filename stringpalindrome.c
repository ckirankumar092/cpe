#include<stdio.h>
#include<string.h>
int main(){
	char str[50],rev[50];
	printf("Enter the string:\n");
	scanf("%s",str);
	strcpy(rev,str);
	strrev(rev);
	if(strcmp(str,rev)==0){
		printf("palindrome\n");
	}else{
		printf("Not a Palindrome\n");
	}
	 return 0;
	}

