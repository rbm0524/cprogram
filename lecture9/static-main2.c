#include <stdio.h>
extern void increment(); // 함수는 불러올 수 있으니까
extern void decrement();
extern int get_sg();
int main(){
    increment();
    printf("sg: %d\n",get_sg());
    increment();
    printf("sg: %d\n",get_sg());
    decrement();
    printf("sg: %d\n",get_sg());
}
