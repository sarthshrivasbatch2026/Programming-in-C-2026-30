#include<stdio.h>

void main() {

	int num,digit=0,sum=0;
	scanf("%d",&num);
	int a=99999 , b=10000;
	int ans = num>=b && num<=a;
	int n;
	n=num;

	switch(ans) {
		
		case 1:
		while(n>0) {
			digit=n%10;
			sum+=digit;
			n/=10;
		}
		printf("%d\n",sum);
			break;
		printf("%d\n",num);
		break;

		case 0:
		printf("Invalid input");
		break;

	}
}