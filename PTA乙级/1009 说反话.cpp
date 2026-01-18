#include<iostream>
#include<vector>
using namespace std;
vector<string> arr;
int main(){
    string s;
    while(cin >> s) {
        arr.push_back(s);
    }
    reverse(arr.begin(), arr.end());
    for(size_t i = 0; i < arr.size(); i++) {
        if(i > 0) {
            cout << " ";
        }
        cout << arr[i];
    }
    cout << '\n';
    return 0;
}