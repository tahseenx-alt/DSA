#include<iostream>
using namespace std;
int addDigits(int num) {
        if (num == 0) return 0;
        if (num % 9 == 0) return 9;
        return num % 9;
    }
int main(){
    int n;
    cin>>n;
    cout<<addDigits(n)<<endl;
    while(n>=10){
       int  addnum =0;
       while(n>0){
        int result = n % 10;
        addnum += result;
        n = n/10;
       }
       n = addnum;
    }
    cout<<n;
}