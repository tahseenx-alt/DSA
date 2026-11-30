#include<iostream>
#include<numeric>
using namespace std;
int main(){
    string str1, str2;
    cin>>str1>>str2;
    string ans ="";
    int gcdlenght;
    if(str1 + str2 != str2 + str1){
        cout<<ans;
        return 0;
    }
    gcdlenght  = gcd(str1.length() , str2.length());
    
    ans = str2.substr(0,gcdlenght);
    cout<<ans;
    return 0;
}