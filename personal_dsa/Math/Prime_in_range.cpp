#include<iostream>
using namespace std;
vector<int>PrintPrime(int num1 , int num2){
    vector<int>prime;
    if(num1 < 2){
        num1 = 2;
    }
    for(int i =num1; i<num2; i++){

        bool isprime = true;
        for(int j =2; j<i; j++){
            if(i % j == 0){
                isprime = false;
                break;
            }
        }
        if(isprime){
            prime.push_back(i);
        }
        
    }
    return prime;
}
int main(){
    int num1,num2;
    cin>>num1>>num2;
    vector<int>ans = PrintPrime(num1,num2);
    for(auto x :ans){
        cout<<x<<" ";
    }
    return 0;
}