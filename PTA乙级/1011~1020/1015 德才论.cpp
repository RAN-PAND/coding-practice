#include <iostream>
#include <cstdio>
#include <vector>
# include <algorithm>
using namespace std;
struct Student{
    int id;
    int de; // 德分
    int cai; // 才分
    int total; // 总分
    int type; // 1 圣人、2 君子、3 愚人、4 小人
};

bool compare(const Student& a, const Student& b) {
    if (a.type != b.type) return a.type < b.type;  // 按类别排序
    if (a.total != b.total) return a.total > b.total;  // 总分降序
    if (a.de != b.de) return a.de > b.de;  // 德分降序
    return a.id < b.id;  // 准考证号升序
}

int main(){
    int N, L, H;
    cin >> N >> L >> H;
    vector<Student> stu;
    Student s;
    for(int i = 0; i < N; i++){
        cin >> s.id >> s.de >> s.cai;
        if(s.de >= L && s.cai >= L){
            s.total = s.de + s.cai;
            if(s.de >= H && s.cai >= H){
                s.type = 1;
            }
            else if(s.de >= H && s.cai < H){
                s.type = 2;
            }
            else if(s.de < H && s.cai < H && s.de >= s.cai){
                s.type = 3;
            }
            else{
                s.type = 4;
            }
            stu.push_back(s);
        }
    }
    cout << stu.size() << '\n';
    sort(stu.begin(), stu.end(), compare);
    for(const auto& s : stu){
            cout << s.id << " " << s.de << " " << s.cai << endl;
    }
    return 0;
}