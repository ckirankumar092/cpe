#include<stdio.h>
#include<math.h>
int main(){
float a[50],mean,var=0,sum=0,sd;
int n,i;
printf("Enter n:");
scanf("%d",&n);
printf("Enter array elements:");
for(i=0;i<n;i++){
   	scanf("%f",&a[i]);
   	sum+=a[i];
   }
  mean = sum/n;
  for(i=0;i<n;i++){
  	var+=pow(a[i]-mean,2);
  }
  	var = var/n;
  	sd = sqrt(var);
  	printf("mean= %.2f,variance = %.2f,standard deviation = %.2f",mean,var,sd);
  	return 0;
  	
   }

