#include <stdio.h>
int main()
{
	char c;
	float x,y,add,sub,mul,div;
	printf("Enter a operator +,-,*,/:");
	scanf("%c",&c);
	if(c!='+' && c!='-' && c!='*' && c!='/'){
		printf("Invalid Operation");
	}
	else{
		printf("Enter a First number:");
		scanf("%f",&x);
		printf("Enter a Second number:");
		scanf("%f",&y);
		switch(c){
		case'+':
		add=x+y;
		printf("Sum of a number:%f",add);
		break;
		case'-':
		sub=x-y;
		printf("subtraction of a number:%f",sub);
		break;
		case'*':
		mul=x*y;
		printf("Multiple of a number:%f",mul);
		break;
		case'/':
		div=x/y;
		printf("Divide of a number:%f",div);
		break;
		default:
		printf("Invalid Operation");
		}
    }
	return 0;
}
