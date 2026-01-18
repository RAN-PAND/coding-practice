#include <iostream>
#include <vector>
using namespace std;
vector<int> arr;
int main(){
    int a, b;
    while(cin >> a >> b) {
        if(b != 0) {
            arr.push_back(a * b);
            arr.push_back(b - 1);
        }
    }
    if(arr.empty() > 0) {
        cout << "0 0";
    }
    else {
        for(size_t i = 0; i < arr.size(); i++) {
            if(i > 0) {
                cout << " ";
            }
            cout << arr[i];
        }
    }
    return 0;
}