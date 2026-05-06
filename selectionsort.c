#include<stdio.h>
int main(){
	int a[50],i,j,n,temp,min;
	printf("Enter no of elements:\n");
	scanf("%d",&n);
	printf("Enter Elements:\n");
	for(i=0;i<n;i++){
	scanf("%d",&a[i]);
}
for(i=0;i<n-1;i++){
	min = i;
	for(j=i+1;j<n;j++){
	if(a[j]<a[min]){
		min = j;
	}
	}
	temp = a[i];
	a[i] = a[min];
	a[min] = temp;
}
	printf("Sorted elements are:\n");
	for(i=0;i<n;i++){
		printf("%d ",a[i]);
	} 
	return 0;
}
