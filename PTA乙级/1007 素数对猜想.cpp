#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
bool check(int num) {
    if(num < 2) {
        return false;
    }
    for(int i = 2; i <= sqrt(num); i++) {
        if(num % i == 0) {
            return false;
        }
    }
    return true;
}
void solve() {
    int n;
    cin >> n;
    vector <int> arr;
    int res = 0;
    for(int i = 2; i <= n; i++) {
        if(check(i)) {
            arr.push_back(i);
        }
    }
    for(size_t i = 0; i < arr.size(); i++) {
        if(arr[i + 1] - arr[i] == 2) {
            res++;
        }
    }
    cout << res << '\n';
}
int main() {
    solve();
    return 0;
}