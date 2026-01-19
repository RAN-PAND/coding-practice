#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
vector<int> a1, a2, a3, a4, a5;
int main(){
    int n;
    cin >> n;
    int num;
    int res1 = 0, res2 = 0, res3 = 0, res5 = 0;
    double res4 = 0;
    while(n--) {
        cin >> num;
        if(num % 5 == 0 && num % 2 == 0) {
            a1.push_back(num);
        }
        else if(num % 5 == 1) {
            a2.push_back(num);
        }
        else if(num % 5 == 2) { 
            a3.push_back(num);
        }
        else if(num % 5 == 3) {
            a4.push_back(num);
        }
        else if(num % 5 == 4) {
            a5.push_back(num);
        }
    }
    if(a1.empty()) {
        cout << "N ";
    }
    else {
        for(int v : a1) {
            res1 += v;
        }
        cout << res1 << " ";
    }
    if(a2.empty()) {
        cout << "N ";
    }
    else {
        int flag = 1;
        for(int v : a2) {
            res2 = res2 + v * flag;
            flag = -flag;
        }
        cout << res2 << " ";
    }
    if(a3.empty()) {
        cout << "N ";
    }
    else {
        res3 = a3.size();
        cout << res3 << " ";
    }
    if(a4.empty()) {
        cout << "N ";
    }
    else {
        double sum = 0;
        for(int v : a4) {
            sum += v;
            res4 = sum / a4.size();
        }
        printf("%.1lf ", res4);
    }
    if(a5.empty()) {
        cout << "N";
    }
    else {
        res5 = *max_element(a5.begin(), a5.end());
        cout << res5;
    }
    return 0;
}