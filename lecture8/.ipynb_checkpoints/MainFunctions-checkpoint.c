#include <stdio.h>
#include "Functions.h"
int main(){
    int a, b;
    printf("더하기 연산을 할 2개의 정수값을 입력하시오(예: 33 23 )\n");
    scanf("%d%d",&a,&b);
    printf("더하기 연산 결과: %d + %d = %d\n",a,b,sum(a,b)); //함수호출
}
