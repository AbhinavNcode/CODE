#include<iostream>
using namespace std;
int main(){
    int array[5];
    int i=0;

    for(i=0;i<=4;i++){
        cin>>array[i];

    }
    for(i=0;i<=4;i++){
        cout<<array[i]<<" ";
    }
    cout<<'\n';
    for(i=4;i>=0;i--){
        cout<<array[i]<<" ";
    }
    return 0;
}