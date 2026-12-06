#include <bits/stdc++.h>

using namespace std;

string solution(string s) {
    int idx = 0;   // 단어 안에서의 인덱스

    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] == ' '){
            idx = 0;
            continue;
        }

        if(idx % 2 == 0){
            // 짝수 → 대문자로 (소문자일 때만 변환)
            if(s[i] >= 'a' && s[i] <= 'z') s[i] = s[i] - 32;
        }else{
            // 홀수 → 소문자로 (대문자일 때만 변환)
            if(s[i] >= 'A' && s[i] <= 'Z') s[i] = s[i] + 32;
        }

        idx++;
    }

    return s;
}