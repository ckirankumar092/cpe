#include<stdio.h>

	void quicksort(int a[],int low,int high);
	int partition(int a[],int low,int high);
	void swap(int *a,int *b);
	int main(){
		int a[50],i,n;
		printf("Enter number of elements:\n");
		scanf("%d",&n);
		printf("Enter Elements:\n");
		for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	quicksort(a,0,n-1);
	printf("Sorted elements are:\n");
	for(i=0;i<n;i++){
		printf("%d ", a[i]);
	}
	return 0;
	}
	void quicksort(int a[],int low,int high){
		if(low<high){
			int p = partition(a,low,high);
			quicksort(a,low,p-1);
			quicksort(a,p+1,high);	
		}
	}
	int partition(int a[],int low,int high)
		int pivot = a[low];
		int i = low +1;
		int j = high;
		while(i<=j){
			while(a[i]<pivot){
				i++;
			}
			while(a[j]>pivot){
				j--;
				if(i<j){
					swap(&a[i],&a[j]);
				}
			}
	}
	swap(&a[i],&a[low]);
	return j;
}
		void swap(int *a,int *b){
			int temp;
			temp = *a;
			*a=*b;
			*b=temp;
		
		}
		
	
	
	
	
	
	
		

