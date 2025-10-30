#include<stdio.h>
int globalvar=100;
void show(){
	int localvar=50;
	printf("local:%d,global:%d\n",localvar,globalvar);
}
int main(){
	show();
	printf("accessing global in main:%d\n",globalvar);
	return 0;
}