#include <stdio.h>
/* extern 지정자는 오직 외부 전연변수를 순수하게 선언할 때만 사용, 그 외에 동일 이름으로 전역 객체 중복 선언 금지 */
//int g = 2;
extern int g = 2;
int main(){
    printf("%d",g);
    return 0;
}
