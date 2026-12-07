#include<stdio.h>
void main() {
int num1, num2, sum, sub, multiplication, division, modulus;
scanf("%d %d", &num1, &num2);
sum=num1+num2;
sub=num1-num2;
multiplication=num1*num2;
division=num1/num2;
modulus=num1%num2;
printf("%d\n", sum);
printf("%d\n", sub);
printf("%d\n", multiplication);
printf("%d\n", division);
printf("%d\n", modulus);

}