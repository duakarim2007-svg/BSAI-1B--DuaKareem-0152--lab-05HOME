#include <stdio.h>
int main(){
	float a , b , c ;
	printf("enter a: ");
	scanf("%f",&a);
	printf("enter b: ");
	scanf("%f",&b);
	printf("enter c: ");
	scanf("%f",&c);
	if ((b*b)-(4*a*c)>0){
		printf("2 real roots");
	}
	else if ((b*b)-(4*a*c)==0){
		printf("1 real roots");}
	else if ((b*b)-(4*a*c)<0){
		printf("Imaginary roots");}
return 0;
		
}
