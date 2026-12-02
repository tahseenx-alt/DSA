#include<iostream>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string ans ="";
    if(n ==0){
        ans.push_back('0');
    }
    int count = 0;
    while(n!=0){
        if( n % 2 == 0){
            ans.push_back('0');
            n = n/2;
        }
        else{
            ans.push_back('1');
            n = n/2;
            count++;
        }
    }
    reverse(ans.begin(),ans.end());
    cout<<ans<<endl;
    cout<<count;
    return 0;
}