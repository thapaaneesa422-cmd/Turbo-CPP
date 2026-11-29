#include <stdio.h>
int main(void) {
int balance = 500;
int deposit, withdraw;
printf("Enter deposit and withdrawl amounts: ");
if (scanf("%d %d", &deposit, &withdraw) !=2) return 1;
balance += deposit;
balance -= withdraw;
printf("Final balance: %d\n", balance);
return 0;
}