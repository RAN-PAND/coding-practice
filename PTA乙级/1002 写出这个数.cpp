#include <iostream>
#include <vector>
#include <string>
using namespace std;
string arr[] = {"ling", "yi", "er", "san", "si", "wu", "liu", "qi", "ba", "jiu"};

void func(string num) {
    int sum = 0;
    for(char ch : num) {
        sum = sum + (ch - '0');
    }
    string res = to_string(sum);
    for(size_t i = 0; i < res.size(); i++) {
        if(i > 0){
            cout << " ";
        }
        cout << arr[res[i] - '0'];
    }
    cout << "\n";
}

int main() {
    string n; 
    cin >> n;
    func(n);
    return 0;
}