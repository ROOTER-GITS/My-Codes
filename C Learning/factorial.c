#include <stdio.h>
void main() {
int i=1, number;
long int factorial=1;
printf("Please enter number :");
scanf("%d",&number);
while (i <= number) {
factorial *= i;
i ++;
}
printf("Factorial of %d is %ld",number,factorial);
}