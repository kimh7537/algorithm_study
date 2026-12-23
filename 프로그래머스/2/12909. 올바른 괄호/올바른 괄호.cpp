#include <bits/stdc++.h>

using namespace std;

stack<char> stk;

bool solution(string s)
{
    bool answer = true;

    for(int i = 0 ; i < s.size() ; i++){
        if(stk.empty()){
            stk.push(s[i]);
            // cout << "s[i] : " << s[i] << "\n";
            continue;
        }
        char c = stk.top();
        // cout << "c : " << c << " s[i] : " << s[i] << "\n";
        if(c == '(' && s[i] == ')'){
            stk.pop();
            continue;
        }
        stk.push(s[i]);
    }
    
    if(!stk.empty()) answer = false;

    return answer;
}