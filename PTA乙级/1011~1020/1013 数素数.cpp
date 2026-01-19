#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
bool check(int x){
	for(int i = 2; i <= sqrt(x); i++){
		if(x % i == 0){ // 能被自身整除 
			return false;
		}
	}
	return true;
}
vector<int> arr;
int main(){
    int m, n;
    cin >> m >> n;
    for(int i = 2; arr.size() <= (size_t)n; i++) {
        if(check(i)) {
            arr.push_back(i);
        }
    }
    int count = 0;
    for(int i = m - 1; i < n; i++) {
        if(i > m - 1 && count != 0) {
            cout << " ";
        }
        cout << arr[i];
        count++;
        if(count == 10) {
            cout << '\n';
            count = 0;
        }
    }
    return 0;
}