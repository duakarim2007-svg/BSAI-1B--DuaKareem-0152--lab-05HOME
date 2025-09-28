#include <stdio.h>
int main(){
	int age;
	printf("please enter your age: ");
	scanf("%d",&age);
	if(age<=0){
		printf("please enter a valid age");}
	else if (age<5){
		printf("Free");}
	else if (age>65){
		printf("Discount availed");}
	else {printf("Standard price");}
	
return 0;
}
