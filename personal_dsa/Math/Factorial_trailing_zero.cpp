#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int total = 0;
    while(n>=5){
        n = n/5;
        total+=n;
    }
    cout<<total;
    return 0;
}