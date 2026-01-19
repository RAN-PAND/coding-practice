#include <iostream>
#include <string>
using namespace std;
bool check(string s) {
    int p_count = 0, a_count = 0, t_count = 0;
    int p_pos = -1, t_pos = -1;
    for(size_t i = 0; i < s.length(); i++) {
        // 检查PAT三个字符是否从未出现
        if(s[i] != 'P' && s[i] != 'A' && s[i] != 'T') {
            return false;
        }
        // 遍历字符串，统计字符出现次数和位置
        if(s[i] == 'P') {
            p_count++;
            p_pos = i;
        }
        else if(s[i] == 'A') {
            a_count++;
        }
        else if(s[i] == 'T') {
            t_count++;
            t_pos = i;
        }
    }
    // P和T不能重复出现
    if(p_count != 1 || t_count != 1) {
        return false;
    }
    // T不能在P前面
    if(p_pos >= t_pos) {
        return false;
    }
    if(t_pos - p_pos == 1){
        return false;
    }

    // 核心数学规律判断：L * M = R
    int L = p_pos;
    int R = s.size() - t_pos - 1;
    int M = t_pos - p_pos - 1;

    return (L * M == R);
}

int main() {
    int num; cin >> num;
    string str;
    while(num--) {
        cin >> str;
        if(check(str)) {
            cout << "YES" << '\n';
        }
        else {
            cout << "NO" << '\n';
        }
    }
    return 0;
}