#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
vector<int> arr;
void solve() {
    int n, m;
    cin >> n >> m;
    int num;
    for(int i = 0; i < n; i++) {
        cin >> num;
        arr.push_back(num);
    }
    m = m % n;
    if(m != 0) {
        reverse(arr.begin(), arr.end());
        reverse(arr.begin(), arr.begin() + m);
        reverse(arr.begin() + m, arr.end());
    }
    for(int i = 0; i < n; i++) {
        if(i > 0) {
            cout << " ";
        }
        cout << arr[i];
    }
    cout << '\n';
}
int main() {
    solve();
    return 0;
}