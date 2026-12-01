#include<iostream>
using namespace std;
vector<int>Brute_force_PrintPrime(int num1 , int num2){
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
vector<int>Better_approach_PrintPrime(int num1 , int num2){
    vector<int>prime;
    if(num1 < 2){
        num1 = 2;
    }
    for(int i =num1; i<num2; i++){

        bool isprime = true;
        for(int j =2; j*j<=i; j++){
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
// algorithm main
vector<int>Sieve_of_Eratosthenes_PrintPrime(int num1 , int num2){
    vector<int>prime(num2+1,1);
    prime[0] =0;
    prime[1]= 0;
    if(num1 < 2){
        num1 = 2;
    }
    for(int i =2; i*i<=num2; i++){
            if(prime[i]==1){
                for(int j = i*i; j<=num2; j+=i){
                    prime[j] =0;
                }
            }
        
    }
    return prime;
}


int main(){
    int num1,num2;
    cin>>num1>>num2;
    vector<int>ans1 = Brute_force_PrintPrime(num1,num2);
    for(auto x :ans1){
        cout<<x<<" ";
    }
    cout<<endl;
    vector<int>ans2 = Better_approach_PrintPrime(num1,num2);
    for(auto x :ans2){
        cout<<x<<" ";
    }
    cout<<endl;
    vector<int>ans3 = Sieve_of_Eratosthenes_PrintPrime(num1,num2);
    for(int i =num1; i<ans3.size(); i++){
        if(ans3[i]==1){
            cout<<i<<" ";
        }
    }
    return 0;
}