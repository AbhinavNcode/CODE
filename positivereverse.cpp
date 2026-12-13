#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;
    int reverseNumber=0;
    int num;

    while(n!=0){
        num=n%10;
        reverseNumber=reverseNumber*10+num;
        n=n/10;
    }

    printf("%d",reverseNumber);
}