#include <bits/stdc++.h>

using namespace std;

char arr[5] = {'A', 'E', 'I', 'O', 'U'};
string s;
int cnt, cnt2, flag;

void check(string word){
    if(word == s){
        // cout << "word : " << word << "\n";
        flag = 1;
        return;
    }
    if(word.size() >= 5) return;
    if(flag == 1){
        return;
    }
    
    for(int i = 0 ; i < 5 ; i++){
        if(flag == 1) break;
        cnt++;
        word += arr[i];
        // cout << "word1 : " << word << "\n";
        // cout << "cnt : " << cnt << "\n";
        check(word);
        // cout << "flag : " << flag << "\n";
        word.pop_back();
        // cout << "word2 : " << word << "\n";
    }
    
}

int solution(string word) {
    int answer = 0;
    s = word;
    // cout << s << "\n";
    check("");
    answer = cnt;
    return answer;
}