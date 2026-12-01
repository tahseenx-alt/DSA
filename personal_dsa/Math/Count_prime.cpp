#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2) return 0;
        
        vector<int> prime(n, 1);
        prime[0] = 0;
        prime[1] = 0;
        
        for (int i = 2; i * i < n; i++) {
            if (prime[i] == 1) {
                for (int j = i * i; j < n; j += i) {
                    prime[j] = 0;
                }
            }
        }
        
        int count = 0;
        for (int i = 2; i < n; i++) {
            if (prime[i] == 1) {
                count++;
            }
        }
        
        return count;
    }
};

int main() {
    Solution sol;
    int n;

    cin >> n;

    int result = sol.countPrimes(n);
    cout<< n << " is: " << result << endl;

    return 0;
}
 