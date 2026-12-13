#include <bits/stdc++.h>

using namespace std;

char arr[5] = {'A', 'E', 'I', 'O', 'U'};
string s;
int cnt, flag;                      // ① cnt2 삭제

void check(string word){
    if(word == s){
        flag = 1;
        return;
    }
    if(word.size() >= 5) return;    // ② 여기 있던 if(flag == 1) return; 삭제

    for(int i = 0 ; i < 5 ; i++){
        if(flag == 1) break;        // 멈추는 조건은 여기 하나로 충분
        cnt++;
        word += arr[i];
        check(word);
        word.pop_back();
    }
}

int solution(string word) {
    s = word;
    check("");
    return cnt;                     // ③ answer 변수 없이 바로 반환
}