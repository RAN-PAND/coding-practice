#include <iostream>
using namespace std;
void func(int n) {
    int count = 0;
    while(n != 1) {
        if(n % 2 == 0) {
            n = n / 2;
        }
        else {
            n = (3 * n + 1) / 2;
        }
        count++;
    }
    cout << count << '\n';
}

int main() {
    int num; cin >> num;
    func(num);
    return 0;
}