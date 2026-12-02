#include<iostream>
using namespace std;
int checkprime(int count){
    int isprime = 1;
    if(count == 0 || count == 1){
        return 0;
    }
    for(int i =2; i*i<=count; i++){
        if(count % i == 0){
            return 0;
        }
    }
    return 1;
}
int numberofbit(int num){
    int count=0;
    while(num!=0){
        if(num % 2 != 0){
            count++;
        }
        num = num/2;
    }
    return count;
}
class solution{
    public:
    int countPrimeSetBits(int left, int right) {
        int numberchecker =0;
        for(int i = left; i<=right; i++){
            int countbit = numberofbit(i);
            
            numberchecker += checkprime(countbit);
        }
        return numberchecker;
    }
};

int main(){
    solution sol;
    int left , right;
    cin>>left>>right;
    cout<<sol.countPrimeSetBits(left,right);
    return 0;
}