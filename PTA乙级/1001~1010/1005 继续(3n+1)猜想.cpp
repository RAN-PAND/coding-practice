#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

vector <bool> isCovered(10000, false);

bool cmp(const int &a, const int &b) {
    return a > b;
}

void solve() {
    int k;
    cin >> k;
    vector<int> arr(k);
    for(int i = 0; i < k; i++) {
        cin >> arr[i];
        int n = arr[i];
        while(n != 1) {
            if(n % 2 == 0) {
                n = n / 2;
            }
            else {
                n = (3 * n + 1) / 2;
            }
            isCovered[n] = true;
        }
    }

    vector<int> res;
    for(int i : arr) {
        if(!isCovered[i]) {
            res.push_back(i);
        }
    }
    sort(res.begin(), res.end(), cmp);

    for(size_t i = 0; i < res.size(); i++) {
        if(i > 0) {
            cout << " ";
        }
        cout << res[i];
    }
    cout << '\n';
}

int main() {
    solve();
    return 0;
}