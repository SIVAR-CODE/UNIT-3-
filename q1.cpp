#include<stdio.h>
void printarray(int arr[],int n){
	for(int i=0;i<n;i++)
	printf("%d",arr[i]);
}
int main(){
	int numbers[]={1,2,3,4,5};
	printarray(numbers,5);
	return 0;
}
