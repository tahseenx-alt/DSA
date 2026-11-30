#include<iostream>
#include<numeric>
#include <vector>
#include <unordered_map>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    unordered_map<int,int>ans;
    for(int i =0; i<n; i++){
        cin>>arr[i];
    }
    for(auto x :arr){
        ans[x]++;
    }
    int commondiv = 0;
    for(auto x : ans){
        commondiv = gcd(commondiv,x.second);
    }
    if(commondiv>=2){
        cout<<"True";
    }
    else{
        cout<<"False";
    }
    
    return 0;
}