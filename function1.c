#include<stdio.h>
int mypower(int);//function declaration ,answer is given by agadiko int
int main(){
	
	int x,y;
	printf("Enter the value of y\n");
	scanf("%d",&y);
	x=mypower(y);//result comes to x 
	printf(" power is %d",x);
	return 0;
}
//function defination
int mypower(int q){
	int result ;
	result=q*q;
	return result;
}

