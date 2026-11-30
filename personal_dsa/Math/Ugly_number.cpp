#include<iostream>
using namespace std;
int main(){
    int num ;
    cin>>num;
    
    int result = 0;
    while(num % 2 ==0){
        num = num /2;
    }
    while(num % 3 ==0){
        num = num /3;
    }
    while(num % 5 ==0){
        num = num /5;
    }
    cout<<num;
    if(num ==1 || num == 2 || num ==3 || num ==5){
        cout<<"True";
    }
    else{
        cout<<"false";
    }
    
    
    return 0;
}