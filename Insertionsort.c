  #include<stdio.h>
int main(){
	int a[50],i,n,curr,prev;
	printf("Enter no of elements:\n");
	scanf("%d",&n);
	printf("Enter Elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++){
		curr = a[i];
		prev = i-1;
	while(a[prev]>curr && prev>=0){
		a[prev+1]=a[prev];
		prev--;
	}
	a[prev+1] = curr;
	}
	printf("sorted elements:\n");
	for(i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
