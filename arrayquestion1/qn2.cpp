#include<iostream>
using namespace std;
int main(){
    int yoo[5];
    for(int i=0;i<=4;i++){
        cin>>yoo[i];
    }
    int sum=0;
    for(int i=0;i<=4;i++){
        sum=sum+yoo[i];
    }
    cout<<"sum of all elements of the array is "<<sum;
    


return 0;}