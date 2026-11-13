#include<iostream>
#include<math.h>
using namespace std;

int main (){
    int n;
    cin>>n;
    int bit;
    int number=0;
    int i=0;

    while(n!=0){
        bit=n%2;
        number=number*10+bit;
        n=n/2;
        i++;

    }
    int yoyo;
    int ypyp=0;
    while(i>0){
        yoyo=number%10;
        ypyp=ypyp*10+yoyo;
        number=number/10;
        i--;
    } 

    printf("bit is %d",ypyp);

    return 0;
}