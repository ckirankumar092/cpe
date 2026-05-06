#include<iostream>
using namespace std;
int main(){
    int total=0;
    int arr[3]= {1,2,3};
    for(int i=0;i<3;i++){
    	
        for(int j=i;j<3;j++){
        	int sum=0;
        	for(int k=i;k<=j;k++){
			
           sum+= arr[k];    
	}
	 total+=sum;
    }
   
}
cout << total;
return 0;
}
