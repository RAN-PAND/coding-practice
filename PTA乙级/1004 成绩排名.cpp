#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
struct Student
{
    string name;
    string id;
    int score;
};

vector<Student> arr;

bool cmp(const Student &a, const Student &b) { // 排序函数
    return a.score > b.score;
}

void solve() {
    
}

int main() {
    int n; cin >> n;
    while(n--) {
        Student stu;
        cin >> stu.name >> stu.id >> stu.score;
        arr.push_back(stu);
    }
    sort(arr.begin(), arr.end(), cmp);
    cout << arr[0].name << " " << arr[0].id << '\n';
    cout << arr[arr.size() - 1].name << " " << arr[arr.size() - 1].id << '\n';
    return 0;
}