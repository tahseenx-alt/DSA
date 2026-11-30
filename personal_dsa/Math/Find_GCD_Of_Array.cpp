#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // brute force
    sort(arr.begin(), arr.end());
    int smallest = arr[0];
    int largest = arr[n - 1];
    int ans = 1;
    for (int i = smallest; i >= 1; i--) {
        if (largest % i == 0 && smallest % i == 0) {
            ans = i;
            break;
        }
    }
    cout << ans << endl;

    // optimal
    int s = arr[0], f = arr[0];
    for (int i = 1; i < n; i++) {
        s = min(s, arr[i]);
        f = max(f, arr[i]);
    }
    //cout<<gcd(s,f);
    return 0;
}
