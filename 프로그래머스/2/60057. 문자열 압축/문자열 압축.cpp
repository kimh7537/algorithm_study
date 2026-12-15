#include <bits/stdc++.h>

using namespace std;

string sen;

int calc(int num){
    int cnt = 1;
    int len = 0;                            // res 문자열 대신 길이만 저장
    string temp = "";
    string prev = "";

    for(int i = 0 ; i < sen.size() ; i += num){
        prev = temp;
        temp = sen.substr(i, num);
        if(temp == prev){
            cnt++;
        }else{
            if(prev != ""){
                if(cnt > 1){
                    string c = to_string(cnt);  // 예: 12 → "12"
                    len += c.size();            // 숫자 자릿수만큼 더하기
                }
                len += prev.size();             // 조각 길이 더하기
                cnt = 1;
            }
        }
    }
    if(cnt > 1){                                // 마지막 조각 처리
        string c = to_string(cnt);
        len += c.size();
    }
    len += temp.size();
    return len;
}

int solution(string s) {
    int answer = s.size();
    sen = s;
    for(int i = 1 ; i <= s.size() / 2 ; i++){
        answer = min(answer, calc(i));
    }
    return answer;
}