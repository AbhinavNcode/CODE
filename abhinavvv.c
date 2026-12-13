#include<stdio.h>
int increment(int a){
   a++;
   printf("%d",a);
}
int main(){
int num=5;
increment(num);
    return 0;
}