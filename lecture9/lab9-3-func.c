// 파일명: lab9-3-func.c
#include <stdio.h>

int g_Balance = 0;

void Deposit(int amount)
{
   g_Balance += amount;
   printf("입금: %d원, 잔고: %d원\r\n", amount, g_Balance);
 }

void Withdraw(int amount)
{
   g_Balance -= amount;
   printf("출금: %d원, 잔고: %d원\r\n", amount, g_Balance);
}
