#include <stdio.h>

int main() {
	int x, y, num;
	
	// Input the values of x, y, and num
	printf("lower bound(x): ");
	scanf("%d",&x);
	
	printf("upper bound(y): ");
	scanf("%d",&y);
	
	printf("number to check: ");
	
	scanf("%d",&num);
	int a=num>x && num<y;
	
	switch(a) {
		
		case 1:
		printf("%d is in between %d and %d",num,x,y);
		break;

		case 0:
		printf("%d is not in between %d and %d",num,x,y);
		break;
		
	}
	
	return 0;
}


