#include <bits/stdc++.h>

using namespace std;

int temp;

string solution(string s) {
    string answer = "";
    
    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] == ' ') {
            temp = 0;
            answer += " ";
            continue;
        }
        if(temp % 2 == 0) {
            // cout << s[i] << "\n";
            // cout << s[i] - 32 << "\n";
            if(s[i] >= 97) answer += (s[i] - 32);
            else answer += s[i];
        }else if(temp % 2 != 0){
            if(s[i] < 97) answer += (s[i] + 32);
            else answer += s[i];
        }
        temp++;
    }
    
    cout << answer << "\n";
    return answer;
}