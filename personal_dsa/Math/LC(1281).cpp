#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int MulNum = 1;
    int AddNum = 0;
    while(n>0){
        int num = n % 10;
        n = n / 10;
        MulNum *= num;
        AddNum += num;
    }
    
    int result = MulNum - AddNum;
    cout<<result;
    return 0;
}