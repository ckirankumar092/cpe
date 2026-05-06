#include<stdio.h>

int exp(int x,int y);
int main(){
 int x,y,e=1;
 printf("Enter the base:");
 scanf("%d",&x);
 printf("Enter the exponent:\n");
 scanf("%d",&y);
 e=exp(x,y);
 printf("pow(x,y) is %d",e);
 }
 int exp(int x,int y){
 	int i,e=1;
 	for(i=1;i<=y;i++){
 	e*=x;
	 }
	return e;
 }
