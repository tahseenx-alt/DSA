#include<iostream>
#include<numeric>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    
    for(int i =0;i<n;i++){
        cin>>arr[i];
    }
    int k ;
    cin>>k;
    int count =0;
    
    for(int i =0; i<n; i++){
        int commongcd = 0;
        if(k == arr[i]){
            count++;
        }
        commongcd = gcd(commongcd,arr[i]);
        for(int j =i+1; j<n; j++){
            commongcd = gcd(commongcd,arr[j]);
           if(commongcd==k){
            count++;
           }
        }
    }
    cout<<count;
    return 0;
}