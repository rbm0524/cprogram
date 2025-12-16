//파일명: lab9-3-main.c
#include <stdio.h>
#include "lab9-3-func.h"
extern int g_Balance;
//void Deposit(int amount);
//void Withdraw(int amount);
int main( )
{
   int amount;

   while(1)
   {
      printf("입출금액을 입력하세요 > ");
      scanf("%d", &amount);

      if(amount > 0)
         Deposit(amount);
      else if(amount < 0)
         Withdraw(-amount);
      else
         break;
   } 
}
