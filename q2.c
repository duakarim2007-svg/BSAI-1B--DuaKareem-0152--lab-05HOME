#include <stdio.h>
int main(){
	int power;
	char LightColor;
	printf("Is power on?\n1. Yes \n2. No\n");
	scanf("%d",&power);
	switch (power){
		case 1 :
			printf("Please enter light color\nR: Red\nY: Yellow\nG: Green\n");
			scanf(" %c",&LightColor);
			if (LightColor=='R'){
				printf("STOP!");
			}
			else if (LightColor=='Y'){
				printf("Caution");
			}
			else if (LightColor=='G'){
				printf("Go");
		    }
		    else {printf("Please enter a valid character for Light color ");
			}
		break;
		case 2 :
			printf("Signal Off");
		break;
		default:
			printf("Please enter a valod number 1/2");
	}
return 0;
}
