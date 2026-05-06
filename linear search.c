#include<stdio.h>
#include<stdlib.h>
int main(){
int i,n,a[50],s;
printf("Enter the no of elements:\n");
scanf("%d",&n);
printf("Enter the Elements:\n");
for(i=0;i<n;i++){
     scanf("%d",&a[i]);
}
printf("Enter searching number:\n");
scanf("%d",&s);
for(i=0;i<n;i++){
	if(a[i]==s){
		printf("Element is found at %d:\n",i+1);
		exit(0);
	}
}
printf("Element not found:\n");
return 0;
}
