
#include<stdio.h>
#include<stdlib.h>
int main(){
int a[10],s,n,i,low,high,mid;
printf("Enter no of elements:\n");
scanf("%d",&n);
printf("Enter Array Elements:\n");
for(i=0;i<n;i++){
	scanf("%d",&a[i]);
}
printf("Enter Searching Number:\n");
scanf("%d",&s);
low = 0;
high = n-1;
while(low<=high){
	mid = (low + high)/2;
	if(a[mid]==s){
		printf("Element found at %d",mid+1);
		exit(0);
	}else if(a[mid]>s){
		high= mid-1;		
	}else
	{
		low = mid+1;
	}
	
} 
	printf("Element not found\n");
	return 0;
	}
