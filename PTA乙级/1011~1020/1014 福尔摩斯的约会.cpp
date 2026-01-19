#include <iostream>
#include <string>
using namespace std;

int main(){
    string s1, s2, s3, s4;
    cin >> s1 >> s2 >> s3 >> s4;
    string days[] = {"MON", "TUE", "WED", "THU", "FRI", "SAT", "SUN"};
    int day, hour, minute;
    int flag = 0; // 用来判断是不是第一次出现
    int n1 = min(s1.length(), s2.length());
    int n2 = min(s3.length(), s4.length());
    for(int i = 0; i < n1; i++){
        if(s1[i] == s2[i]){ // 对应七天
            if(flag == 0 && s1[i] >= 'A' && s1[i] <= 'G'){
                day = s1[i] - 'A'; // 生成对应的days数组
                flag = 1; // 标记已经出现了一次
            }
            else if(flag == 1 && ((s1[i] >= '0' && s1[i] <= '9'))){
                hour = s1[i] - '0';
                break;
            }
            else if(flag == 1 && ((s1[i] >= 'A' && s1[i] <= 'N'))){
                hour = s1[i] - 'A' + 10;
                break;
            }
        }
    }

    for(int i = 0; i < n2; i++){
        if(s3[i] == s4[i] && ((s3[i] >= 'A' && s3[i] <= 'Z') || (s3[i] >= 'a' && s3[i] <= 'z'))){
            minute = i;
            break;
        }
    }
    printf("%s %02d:%02d\n", days[day].c_str(), hour, minute);
    return 0;
}